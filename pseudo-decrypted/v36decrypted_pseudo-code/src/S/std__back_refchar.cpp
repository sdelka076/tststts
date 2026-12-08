//
// Group: std__back_refchar
// Total functions: 2
//

//----- (00000000009AB160) ----------------------------------------------------
void __fastcall std::__back_ref<char>::~__back_ref(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A4B6A8) ----------------------------------------------------
__int64 __fastcall std::__back_ref<char>::__exec(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v4; // x9
  unsigned __int8 **v5; // x8
  unsigned __int8 *v6; // x9
  unsigned __int8 *v7; // x11
  __int64 v8; // x8
  signed __int64 v9; // x10
  unsigned __int8 *v10; // x12

  v2 = *(a2 + 32);
  v3 = *(result + 16);
  if ( 0xAAAAAAAAAAAAAAABLL * ((*(a2 + 40) - v2) >> 3) < v3 )
    std::__throw_regex_error<(std::regex_constants::error_type)4>();
  v4 = (v3 - 1);
  if ( *(v2 + 24LL * v4 + 16) )
  {
    v5 = (v2 + 24 * v4);
    v6 = *v5;
    v7 = v5[1];
    v8 = *(a2 + 16);
    v9 = v7 - v6;
    if ( *(a2 + 24) - v8 >= v7 - v6 )
    {
      if ( v6 == v7 )
      {
LABEL_8:
        *a2 = -994;
        *(a2 + 16) = v8 + v9;
        *(a2 + 80) = *(result + 8);
        return result;
      }
      v10 = *(a2 + 16);
      while ( *v6 == *v10 )
      {
        ++v6;
        ++v10;
        if ( v7 == v6 )
          goto LABEL_8;
      }
    }
  }
  *a2 = -993;
  *(a2 + 80) = 0;
  return result;
}
