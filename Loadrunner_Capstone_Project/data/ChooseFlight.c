ChooseFlight()
{

	lr_start_transaction("choose_flight");

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_submit_data("purchase.php", 
		"Action=https://blazedemo.com/purchase.php", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://blazedemo.com/reserve.php", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=flight", "Value=43", ENDITEM, 
		"Name=price", "Value=472.56", ENDITEM, 
		"Name=airline", "Value=Virgin America", ENDITEM, 
		"Name=fromPort", "Value=Boston", ENDITEM, 
		"Name=toPort", "Value=New York", ENDITEM, 
		LAST);

	lr_end_transaction("choose_flight",LR_AUTO);

	return 0;
}
