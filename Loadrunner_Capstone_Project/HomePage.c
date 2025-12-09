HomePage()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");
	
	lr_start_transaction("verify_home_page");
	
	web_reg_find("Text=Welcome to JPetStore 6", 
		LAST);

	lr_end_transaction("verify_home_page",LR_AUTO);

	web_url("petstore.octoperf.com", 
		"URL=https://petstore.octoperf.com/", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(5);

	lr_start_transaction("enter_the_store");

/*Correlation comment - Do not change!  Original value='EF6B11B2C5E9DAA747A79D5413D933D6' Name ='jsessionid' Type ='RecordReplay'*/
	web_reg_save_param_regexp(
		"ParamName=jsessionid",
		"RegExp=JSESSIONID=(\\w+);",
		SEARCH_FILTERS,
		"Scope=Cookies",
		"RequestUrl=*/Catalog.action*",
		LAST);

	web_link("Enter the Store", 
		"Text=Enter the Store", 
		"Snapshot=t23.inf", 
		LAST);

	lr_end_transaction("enter_the_store",LR_AUTO);

	return 0;
}
