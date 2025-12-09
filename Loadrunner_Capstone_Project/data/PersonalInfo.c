PersonalInfo()
{

	lr_start_transaction("enter_name");

	lr_end_transaction("enter_name",LR_AUTO);

	lr_start_transaction("enter_address");

	lr_end_transaction("enter_address",LR_AUTO);

	lr_start_transaction("enter_city");

	lr_end_transaction("enter_city",LR_AUTO);

	lr_start_transaction("enter_state");

	lr_end_transaction("enter_state",LR_AUTO);

	lr_start_transaction("enter_zip");

	lr_end_transaction("enter_zip",LR_AUTO);

	lr_start_transaction("select_card_type");

	lr_end_transaction("select_card_type",LR_AUTO);

	lr_start_transaction("enter");

	lr_end_transaction("enter",LR_AUTO);

	lr_start_transaction("enter_month");

	lr_end_transaction("enter_month",LR_AUTO);

	lr_start_transaction("enter_year");

	lr_end_transaction("enter_year",LR_AUTO);

	lr_start_transaction("enter_name_on_card");

	lr_end_transaction("enter_name_on_card",LR_AUTO);

	return 0;
}
