HomePage()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_reg_find("Text=Welcome to JPetStore 6", 
		LAST);

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("petstore.octoperf.com", 
		"URL=https://petstore.octoperf.com/", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(5);

	lr_start_transaction("verify_home_page");

	lr_end_transaction("verify_home_page",LR_AUTO);

	lr_start_transaction("enter_the_store");

	web_link("Enter the Store", 
		"Text=Enter the Store", 
		"Snapshot=t23.inf", 
		LAST);

	lr_end_transaction("enter_the_store",LR_AUTO);

	return 0;
}
