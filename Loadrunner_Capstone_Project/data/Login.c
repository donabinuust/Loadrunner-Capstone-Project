Login()
{

	lr_start_transaction("enter_username");

	lr_end_transaction("enter_username",LR_AUTO);

	lr_start_transaction("enter_password");

	lr_end_transaction("enter_password",LR_AUTO);

	lr_start_transaction("click_login");

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_submit_data("Account.action", 
		"Action=https://petstore.octoperf.com/actions/Account.action", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action?newOrderForm=", 
		"Snapshot=t29.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=username", "Value=tunapi", ENDITEM, 
		"Name=password", "Value=tunapinu", ENDITEM, 
		"Name=signon", "Value=Login", ENDITEM, 
		"Name=_sourcePage", "Value=NrAFPcgwR_MF651gLuUzC0I8j4sAna9_w5OWP9pjfqf0kwZ-f0H2KOl8IfMcqtMVDbsYaeuRyXONqcWi9HR-u2cfFdK5ubM-aPeVTeQ_BZ4=", ENDITEM, 
		"Name=__fp", "Value=Jh8U-FpU0Zipej4ad-_5zi9gj5NN91y_zEP_mlM6UTmMX8Ky6mvvetzDOVIJPgF-", ENDITEM, 
		LAST);

	lr_end_transaction("click_login",LR_AUTO);

	return 0;
}
