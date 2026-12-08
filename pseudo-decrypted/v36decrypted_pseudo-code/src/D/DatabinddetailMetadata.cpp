//
// Group: DatabinddetailMetadata
// Total functions: 1
//

//----- (0000000000A6CF00) ----------------------------------------------------
_QWORD *__usercall Databind::detail::Metadata::getParams<char const(&)[1],Databind::CustomSerializer>@<X0>(
        char *a1@<X0>,
        __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  std::__shared_weak_count *v3; // x19
  unsigned __int64 *v6; // x22
  unsigned __int64 v7; // x8
  size_t v8; // x0
  _QWORD *result; // x0
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  size_t v13; // x0

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v3 = *(a2 + 16);
  if ( v3 )
  {
    v6 = (v3 + 8);
    do
      v7 = __ldxr(v6);
    while ( __stxr(v7 + 1, v6) );
    v8 = __strlen(a1);
    result = std::string::append(a3, a1, v8);
    do
      v10 = __ldxr(v6);
    while ( __stxr(v10 + 1, v6) );
    do
      v11 = __ldaxr(v6);
    while ( __stlxr(v11 - 1, v6) );
    if ( !v11 )
    {
      (*(*v3 + 16LL))(v3);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
    do
      v12 = __ldaxr(v6);
    while ( __stlxr(v12 - 1, v6) );
    if ( !v12 )
    {
      (*(*v3 + 16LL))(v3);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  else
  {
    v13 = __strlen(a1);
    return std::string::append(a3, a1, v13);
  }
  return result;
}
