BuyTickets()
{

	lr_start_transaction("purchase_flight");

	lr_end_transaction("purchase_flight",LR_AUTO);

	return 0;
}