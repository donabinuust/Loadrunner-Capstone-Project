SourceAndDestination()
{

	lr_start_transaction("select_source");

	lr_end_transaction("select_source",LR_AUTO);

	lr_start_transaction("select_destination");

	lr_end_transaction("select_destination",LR_AUTO);

	lr_start_transaction("find_flights");

	lr_end_transaction("find_flights",LR_AUTO);

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_submit_data("reserve.php", 
		"Action=https://blazedemo.com/reserve.php", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://blazedemo.com/", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=fromPort", "Value=Boston", ENDITEM, 
		"Name=toPort", "Value=New York", ENDITEM, 
		LAST);

	return 0;
}
