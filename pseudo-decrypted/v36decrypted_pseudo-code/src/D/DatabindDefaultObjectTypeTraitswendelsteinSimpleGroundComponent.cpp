//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSimpleGroundComponent
// Total functions: 3
//

//----- (00000000009BE374) ----------------------------------------------------
_QWORD *Databind::DefaultObjectTypeTraits<wendelstein::SimpleGroundComponent>::construct()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D23CD0;
  result[1] = 1;
  return result;
}
// D23CD0: using guessed type __int64 (__fastcall *off_D23CD0[3])(wendelstein::SimpleGroundComponent *__hidden this);

//----- (00000000009D9AA4) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SimpleGroundComponent>::destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (0000000000A6D330) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SimpleGroundComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(a2 + 8) = *(a3 + 8);
}
