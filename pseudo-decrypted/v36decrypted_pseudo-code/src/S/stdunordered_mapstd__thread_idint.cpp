//
// Group: stdunordered_mapstd__thread_idint
// Total functions: 1
//

//----- (0000000000A389B4) ----------------------------------------------------
void __fastcall std::unordered_map<std::__thread_id,int>::~unordered_map(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  v2 = *(a1 + 16);
  if ( v2 )
  {
    do
    {
      v3 = *v2;
      ___ZdlPv(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = *a1;
  *a1 = 0;
  if ( v4 )
    ___ZdlPv(v4);
}
