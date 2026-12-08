//
// Group: Delta_Encode
// Total functions: 1
//

//----- (00000000007613D8) ----------------------------------------------------
char *__fastcall _Delta_Encode(char *result, unsigned int a2, __int64 a3, unsigned __int64 a4)
{
  char *v7; // x20
  unsigned __int64 v8; // x15
  unsigned __int64 v9; // x13
  unsigned __int64 v10; // x16
  unsigned __int64 v11; // x13
  unsigned __int64 v12; // x14
  int8x16_t *v13; // x15
  int8x16_t *v14; // x17
  int8x16_t v15; // q0
  int8x16_t v16; // q1
  int8x16_t v17; // q3
  char v18; // w15
  size_t v19; // x21
  _BYTE v20[16]; // [xsp+0h] [xbp-130h] BYREF
  __int64 v21; // [xsp+10h] [xbp-120h] BYREF

  v7 = result;
  if ( a2 )
    result = __memcpy(v20, result, a2);
  if ( a4 )
  {
    if ( !a2 )
    {
      while ( 1 )
        ;
    }
    v8 = 0;
    while ( 1 )
    {
      v9 = ~v8 + a4;
      if ( v9 >= a2 - 1 )
        v9 = a2 - 1LL;
      v10 = v9 + 1;
      if ( v9 + 1 < 0x20 )
        break;
      v11 = v10 & 0xFFFFFFFFFFFFFFE0LL;
      v12 = v8 + (v10 & 0xFFFFFFFFFFFFFFE0LL);
      v13 = (a3 + 16 + v8);
      v14 = &v21;
      result = (v10 & 0xFFFFFFFFFFFFFFE0LL);
      do
      {
        v15 = v13[-1];
        v16 = *v13;
        result -= 32;
        v17 = vsubq_s8(*v13, *v14);
        v13[-1] = vsubq_s8(v15, v14[-1]);
        *v13 = v17;
        v14[-1] = v15;
        *v14 = v16;
        v14 += 2;
        v13 += 2;
      }
      while ( result );
      if ( v10 != v11 )
        goto LABEL_13;
LABEL_15:
      v8 = v12;
      if ( v12 >= a4 )
        goto LABEL_19;
    }
    v11 = 0;
    v12 = v8;
    do
    {
LABEL_13:
      v18 = *(a3 + v12);
      *(a3 + v12++) = v18 - v20[v11];
      v20[v11++] = v18;
    }
    while ( v12 < a4 && v11 < a2 );
    goto LABEL_15;
  }
  LODWORD(v11) = 0;
LABEL_19:
  if ( v11 == a2 )
    v19 = 0;
  else
    v19 = v11;
  if ( a2 != v19 )
    result = __memcpy(v7, &v20[v19], a2 - v19);
  if ( v19 )
    return __memcpy(&v7[a2 - v19], v20, v19);
  return result;
}
// 761438: conditional instruction was optimized away because x21.8!=0
