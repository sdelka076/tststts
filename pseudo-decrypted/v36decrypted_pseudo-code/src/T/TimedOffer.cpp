//
// Group: TimedOffer
// Total functions: 5
//

//----- (0000000000354C54) ----------------------------------------------------
__int64 __fastcall TimedOffer::encode(__int64 a1, _QWORD *a2)
{
  ByteStreamHelper::writeDataReference(a2, *a1);
  (*(*a2 + 72LL))(a2, *(a1 + 8));
  return (*(*a2 + 72LL))(a2, *(a1 + 12));
}

//----- (00000000005564A4) ----------------------------------------------------
_QWORD *__fastcall TimedOffer::destruct(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (00000000005DEC40) ----------------------------------------------------
// Alternative name is '_ZN10TimedOfferC1EP10ByteStream'
__int64 __fastcall TimedOffer::TimedOffer(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *a1 = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 12) = result;
  return result;
}

//----- (0000000000870A14) ----------------------------------------------------
bool __fastcall TimedOffer::isTickerState(__int64 a1)
{
  return *(a1 + 12) < 2;
}

//----- (00000000008D1CE8) ----------------------------------------------------
__int64 __fastcall TimedOffer::setState(__int64 result, unsigned int a2)
{
  signed int v2; // w8
  unsigned int v3; // w9

  v2 = *(result + 12);
  if ( a2 <= 2 )
    v3 = a2;
  else
    v3 = *(result + 12);
  if ( v2 < a2 )
    v2 = v3;
  *(result + 12) = v2;
  return result;
}
