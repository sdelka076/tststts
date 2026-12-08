//
// Group: LogicOffer
// Total functions: 5
//

//----- (000000000040F468) ----------------------------------------------------
__int64 __fastcall LogicOffer::encode(__int64 a1, _QWORD *a2)
{
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 8));
}

//----- (000000000045BDB8) ----------------------------------------------------
// Alternative name is '_ZN10LogicOfferC1EPK24LogicBillingPackagesData'
__int64 __fastcall LogicOffer::LogicOffer(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  *result = 0;
  return result;
}

//----- (000000000056502C) ----------------------------------------------------
__int64 __fastcall LogicOffer::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = result;
  return result;
}

//----- (00000000006360EC) ----------------------------------------------------
__int64 __fastcall LogicOffer::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000075FD68) ----------------------------------------------------
// Alternative name is '_ZN10LogicOfferC1EP10ByteStream'
__int64 __fastcall LogicOffer::LogicOffer(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = result;
  return result;
}
