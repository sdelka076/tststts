//
// Group: stdvectorwendelsteinMovieClipRendererDataBucketRange
// Total functions: 2
//

//----- (00000000009B32C4) ----------------------------------------------------
void __fastcall std::vector<wendelstein::MovieClipRendererData::BucketRange>::__emplace_back_slow_path<int,int,int>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4)
{
  void *v4; // x19
  signed __int64 v5; // x21
  unsigned __int64 v6; // x8
  __int64 v9; // x9
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x27
  char *v14; // x25
  int v15; // w10
  int v16; // w11
  char *v17; // x8
  char *v18; // x22

  v4 = *a1;
  v5 = *(a1 + 8) - *a1;
  v6 = (v5 >> 4) + 1;
  if ( v6 >> 60 )
LABEL_8:
    __abort();
  v9 = *(a1 + 16) - v4;
  if ( (v9 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v13 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v14 = ___Znwm(16 * v13);
    goto LABEL_11;
  }
  v12 = v9 >> 3;
  if ( v12 >= v6 )
    v13 = v12;
  else
    v13 = (v5 >> 4) + 1;
  if ( v13 )
  {
    if ( v13 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v14 = 0;
LABEL_11:
  v15 = *a3;
  v16 = *a4;
  v17 = &v14[16 * (v5 >> 4)];
  v18 = v17 + 16;
  *v17 = *a2;
  *(v17 + 2) = v15;
  *(v17 + 3) = v16;
  if ( v5 >= 1 )
    __memcpy(v14, v4, v5);
  *a1 = v14;
  *(a1 + 8) = v18;
  *(a1 + 16) = &v14[16 * v13];
  if ( v4 )
    ___ZdlPv(v4);
}

//----- (0000000000A3CBB8) ----------------------------------------------------
void __fastcall std::vector<wendelstein::MovieClipRendererData::BucketRange>::__emplace_back_slow_path<long &,int,int>(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        int *a4)
{
  void *v4; // x19
  signed __int64 v5; // x21
  unsigned __int64 v6; // x8
  __int64 v9; // x9
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x27
  char *v14; // x25
  int v15; // w10
  int v16; // w11
  char *v17; // x8
  char *v18; // x22

  v4 = *a1;
  v5 = *(a1 + 8) - *a1;
  v6 = (v5 >> 4) + 1;
  if ( v6 >> 60 )
LABEL_8:
    __abort();
  v9 = *(a1 + 16) - v4;
  if ( (v9 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v13 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v14 = ___Znwm(16 * v13);
    goto LABEL_11;
  }
  v12 = v9 >> 3;
  if ( v12 >= v6 )
    v13 = v12;
  else
    v13 = (v5 >> 4) + 1;
  if ( v13 )
  {
    if ( v13 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v14 = 0;
LABEL_11:
  v15 = *a3;
  v16 = *a4;
  v17 = &v14[16 * (v5 >> 4)];
  v18 = v17 + 16;
  *v17 = *a2;
  *(v17 + 2) = v15;
  *(v17 + 3) = v16;
  if ( v5 >= 1 )
    __memcpy(v14, v4, v5);
  *a1 = v14;
  *(a1 + 8) = v18;
  *(a1 + 16) = &v14[16 * v13];
  if ( v4 )
    ___ZdlPv(v4);
}
