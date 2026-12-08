//
// Group: MovieClipCacheExportNameAndList
// Total functions: 2
//

//----- (00000000005E9C54) ----------------------------------------------------
// Alternative name is '_ZN31MovieClipCacheExportNameAndListC1Ev'
void __fastcall MovieClipCacheExportNameAndList::MovieClipCacheExportNameAndList(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20

  String::String(a1);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12551);
  v2 = *(a1 + 24);
  *(a1 + 28) = 0;
  if ( v2 <= 3 )
  {
    v3 = ___Znam(32);
    if ( *(a1 + 16) )
      ___ZdaPv(*(a1 + 16));
    *(a1 + 16) = v3;
    *(a1 + 24) = 4;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008B65A4) ----------------------------------------------------
// Alternative name is '_ZN31MovieClipCacheExportNameAndListD1Ev'
void __fastcall MovieClipCacheExportNameAndList::~MovieClipCacheExportNameAndList(__int64 a1)
{
  __int64 v1; // x8
  _QWORD *v3; // x21
  __int64 v4; // x22
  __int64 v5; // x9
  void *v6; // x20
  void *v7; // x0

  v1 = *(a1 + 28);
  v3 = (a1 + 16);
  if ( v1 >= 1 )
  {
    do
    {
      v4 = v1 - 1;
      v5 = *v3 + 8 * v1;
      v6 = *(v5 - 8);
      if ( v6 )
      {
        MovieClip::~MovieClip(*(v5 - 8));
        ___ZdlPv(v6);
      }
      v1 = v4;
    }
    while ( v4 > 0 );
  }
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12551);
  v7 = *(a1 + 16);
  *(a1 + 28) = 0;
  if ( v7 )
    ___ZdaPv(v7);
  *v3 = 0;
  v3[1] = 0;
  String::~String(a1);
}
