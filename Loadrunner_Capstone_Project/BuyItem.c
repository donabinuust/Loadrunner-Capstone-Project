BuyItem()
{

	lr_start_transaction("select_category");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	lr_think_time(14);

	web_url("Catalog.action;jsessionid=EF6B11B2C5E9DAA747A79D5413D933D6",
		"URL=https://petstore.octoperf.com/actions/Catalog.action;jsessionid={jsessionid}?viewCategory=&categoryId=FISH",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action",
		"Snapshot=t24.inf",
		"Mode=HTML",
		LAST);

	lr_end_transaction("select_category",LR_AUTO);

	lr_think_time(20);

	lr_start_transaction("select_product");

/*Correlation comment - Do not change!  Original value='EST-1' Name ='Text' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=itemid",
		"RegExp=itemId=(.*?)\">EST-1",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		LAST);

	web_link("{productid}", 
		"Text={productid}", 
		"Snapshot=t25.inf", 
		LAST);

	lr_end_transaction("select_product",LR_AUTO);

	lr_think_time(13);

	lr_start_transaction("select_item");

	web_link("EST-1",
		"Text={itemid}",
		"Snapshot=t26.inf",
		LAST);

	lr_end_transaction("select_item",LR_AUTO);

	return 0;
}
