//
// Group: PurchaseOfferPopupHandler
// Total functions: 13
//

//----- (000000000098717C) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::showResourceHUD()
{
  return 1;
}

//----- (0000000000999134) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::isFree()
{
  return 0;
}

//----- (000000000099DECC) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::getGatchaInfoType()
{
  return 0xFFFFFFFFLL;
}

//----- (00000000009D9A90) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::getRemainingTime()
{
  return 0;
}

//----- (00000000009F9CBC) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::isWaitingForIapPrice()
{
  return 0;
}

//----- (00000000009FF728) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::beforeOffersReceive()
{
  return 1;
}

//----- (0000000000A20678) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::hasDesc()
{
  return 1;
}

//----- (0000000000A258D8) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::isDisplayTime()
{
  return 1;
}

//----- (0000000000A2C5DC) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::isGlowBg()
{
  return 0;
}

//----- (0000000000A51E9C) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::getIndexOfModelOffer()
{
  return 0xFFFFFFFFLL;
}

//----- (0000000000A5316C) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::isDisplayPurchaseButton()
{
  return 1;
}

//----- (0000000000A55D30) ----------------------------------------------------
__int64 PurchaseOfferPopupHandler::setTitle()
{
  return 0;
}

//----- (0000000000A71478) ----------------------------------------------------
char *__usercall PurchaseOfferPopupHandler::getItemDesc@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
}
