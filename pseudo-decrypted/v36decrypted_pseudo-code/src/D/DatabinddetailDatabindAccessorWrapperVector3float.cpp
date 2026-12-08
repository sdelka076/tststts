//
// Group: DatabinddetailDatabindAccessorWrapperVector3float
// Total functions: 6
//

//----- (00000000009E31E4) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<Vector3<float>>::~DatabindAccessorWrapper(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  v2 = a1[1];
  *a1 = &off_D7A718;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  result = a1[2];
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D7A718: using guessed type __int64 (__fastcall *off_D7A718)();

//----- (00000000009F8D78) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<Vector3<float>>::set(__int64 a1)
{
  return (*(**(a1 + 16) + 16LL))(*(a1 + 16));
}

//----- (0000000000A05A00) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<Vector3<float>>::get(__int64 a1)
{
  return (*(**(a1 + 8) + 16LL))(*(a1 + 8));
}

//----- (0000000000A13898) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<Vector3<float>>::setterType(__int64 a1)
{
  return (*(**(a1 + 16) + 24LL))(*(a1 + 16));
}

//----- (0000000000A2BBDC) ----------------------------------------------------
__int64 __fastcall Databind::detail::DatabindAccessorWrapper<Vector3<float>>::getterType(__int64 a1)
{
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8));
}

//----- (0000000000A4DC18) ----------------------------------------------------
void __fastcall Databind::detail::DatabindAccessorWrapper<Vector3<float>>::~DatabindAccessorWrapper(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[1];
  *a1 = &off_D7A718;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D7A718: using guessed type __int64 (__fastcall *off_D7A718)();
