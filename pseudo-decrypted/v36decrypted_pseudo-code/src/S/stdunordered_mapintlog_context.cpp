//
// Group: stdunordered_mapintlog_context
// Total functions: 1
//

//----- (0000000000996F6C) ----------------------------------------------------
void __fastcall std::unordered_map<int,log_context>::~unordered_map(__int64 a1)
{
  _QWORD *v1; // x20
  _QWORD *v3; // x21
  void *v4; // x0

  v1 = *(a1 + 16);
  if ( v1 )
  {
    do
    {
      v3 = *v1;
      String::~String((v1 + 5));
      ___ZdlPv(v1);
      v1 = v3;
    }
    while ( v3 );
  }
  v4 = *a1;
  *a1 = 0;
  if ( v4 )
    ___ZdlPv(v4);
}
