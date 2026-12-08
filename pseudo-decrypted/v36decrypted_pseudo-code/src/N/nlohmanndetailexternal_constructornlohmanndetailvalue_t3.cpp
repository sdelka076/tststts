//
// Group: nlohmanndetailexternal_constructornlohmanndetailvalue_t3
// Total functions: 1
//

//----- (00000000009AABE8) ----------------------------------------------------
size_t __fastcall nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
        __int64 a1,
        const char **a2)
{
  unsigned __int64 *v4; // x0
  const char *v5; // x21
  unsigned __int64 *v6; // x20
  size_t result; // x0
  size_t v8; // x22
  void *v9; // x23
  unsigned __int64 v10; // x24

  *a1 = 3;
  v4 = ___Znwm(0x18u);
  v5 = *a2;
  v6 = v4;
  v4[1] = 0;
  v4[2] = 0;
  *v4 = 0;
  result = __strlen(v5);
  if ( result >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v8 = result;
  if ( result >= 0x17 )
  {
    v10 = (result + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = ___Znwm(v10);
    v6[1] = v8;
    v6[2] = v9;
    *v6 = v10 | 1;
  }
  else
  {
    *v6 = 2 * result;
    v9 = v6 + 1;
    if ( !result )
      goto LABEL_7;
  }
  result = __memcpy(v9, v5, v8);
LABEL_7:
  *(v9 + v8) = 0;
  *(a1 + 8) = v6;
  return result;
}
