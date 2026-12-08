//
// Group: DatabindUtilAbstractArrayAccessor
// Total functions: 1
//

//----- (00000000003E75A4) ----------------------------------------------------
__int64 __fastcall Databind::Util::AbstractArrayAccessor::setArrayFromField(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  _QWORD *v5; // x1

  v3 = *(a3 + 32);
  if ( (v3 & 8) != 0 )
  {
    if ( (v3 & 0x10) != 0 )
      v5 = *(*(**(a3 + 40) + 40LL))(*(a3 + 40));
    else
      v5 = 0;
  }
  else
  {
    v5 = (a2 + *(a3 + 24));
    if ( (v3 & 0x10) != 0 )
      v5 = *v5;
  }
  return (*(*a1 + 104LL))(a1, v5);
}
