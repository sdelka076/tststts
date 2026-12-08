//
// Group: stdvectorServerConnectionAccount
// Total functions: 1
//

//----- (000000000099688C) ----------------------------------------------------
void __fastcall std::vector<ServerConnection::Account>::__append(char **a1, unsigned __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x22
  char *v10; // x22
  __int64 v11; // x23
  _QWORD *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x23
  __int64 v15; // x25
  char *v16; // x22
  char *v17; // x24
  _QWORD *v18; // x20
  char *v19; // x20
  char *v20; // x21
  char *v21; // x25
  char *v22; // x20
  __int64 v23; // x10
  char *v24; // x11
  char *v25; // x8
  char *v26; // x19

  v2 = a1[1];
  v3 = a1[2];
  if ( a2 <= (v3 - v2) >> 5 )
  {
    if ( a2 )
    {
      v10 = &v2[32 * a2];
      v11 = 32 * a2;
      v12 = v2 + 16;
      do
      {
        String::String(v12);
        *(v12 - 16) = 0;
        String::operator=(v12, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        *(v12 - 12) = 0;
        v11 -= 32;
        v12 += 4;
      }
      while ( v11 );
      v2 = v10;
    }
    a1[1] = v2;
    return;
  }
  v6 = (v2 - *a1) >> 5;
  if ( (v6 + a2) >> 59 )
    goto LABEL_9;
  v7 = v3 - *a1;
  if ( (v7 >> 5) > 0x3FFFFFFFFFFFFFELL )
  {
    v9 = 0x7FFFFFFFFFFFFFFLL;
  }
  else
  {
    v8 = v7 >> 4;
    if ( v8 >= v6 + a2 )
      v9 = v8;
    else
      v9 = v6 + a2;
    if ( !v9 )
    {
      v13 = 0;
      goto LABEL_17;
    }
    if ( v9 >> 59 )
LABEL_9:
      __abort();
  }
  v13 = ___Znwm(32 * v9);
LABEL_17:
  v14 = v13 + 32 * v6;
  v15 = 32 * a2;
  v16 = (v13 + 32 * v9);
  v17 = (v14 + 32 * a2);
  v18 = (v14 + 16);
  do
  {
    String::String(v18);
    *(v18 - 16) = 0;
    String::operator=(v18, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
    *(v18 - 12) = 0;
    v15 -= 32;
    v18 += 4;
  }
  while ( v15 );
  v19 = *a1;
  v20 = a1[1];
  if ( v20 == *a1 )
  {
    *a1 = v14;
    a1[1] = v17;
    a1[2] = v16;
    if ( v19 )
LABEL_25:
      ___ZdlPv(v19);
  }
  else
  {
    v21 = 0;
    v22 = (v19 - v20);
    do
    {
      v23 = *&v21[v20 - 32];
      v24 = &v21[v14];
      *(v24 - 6) = *&v21[v20 - 24];
      *(v24 - 4) = v23;
      String::String(&v21[v14 - 16], &v21[v20 - 16]);
      v21 -= 32;
    }
    while ( v22 != v21 );
    v19 = *a1;
    v25 = a1[1];
    *a1 = &v21[v14];
    a1[1] = v17;
    a1[2] = v16;
    if ( v25 != v19 )
    {
      do
      {
        v26 = v25 - 32;
        String::~String((v25 - 16));
        v25 = v26;
      }
      while ( v19 != v26 );
    }
    if ( v19 )
      goto LABEL_25;
  }
}
