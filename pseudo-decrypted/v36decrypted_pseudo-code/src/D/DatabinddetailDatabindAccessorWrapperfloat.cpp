//
// Group: DatabinddetailDatabindAccessorWrapperfloat
// Total functions: 6
//

//----- (0000000000983ADC) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<float>::getterType(__int64 a1)
{
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8));
}

//----- (000000000099E810) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<float>::setterType(__int64 a1)
{
  return (*(**(a1 + 16) + 24LL))(*(a1 + 16));
}

//----- (00000000009CB610) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<float>::get(__int64 a1)
{
  return (*(**(a1 + 8) + 16LL))(*(a1 + 8));
}

//----- (00000000009F4C10) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<float>::set(__int64 a1)
{
  return (*(**(a1 + 16) + 16LL))(*(a1 + 16));
}

//----- (00000000009F7BBC) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<float>::~DatabindAccessorWrapper(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  v2 = a1[1];
  *a1 = &off_D76F60;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  result = a1[2];
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D76F60: using guessed type __int64 (__fastcall *off_D76F60)();

//----- (00000000009F9DE4) ----------------------------------------------------
void __fastcall Databind::detail::DatabindAccessorWrapper<float>::~DatabindAccessorWrapper(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[1];
  *a1 = &off_D76F60;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D76F60: using guessed type __int64 (__fastcall *off_D76F60)();
