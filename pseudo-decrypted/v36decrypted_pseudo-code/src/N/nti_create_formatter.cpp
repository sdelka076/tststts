//
// Group: nti_create_formatter
// Total functions: 1
//

//----- (0000000000966F8C) ----------------------------------------------------
_QWORD *__fastcall _nti_create_formatter(_DWORD *a1, char *a2)
{
  int v4; // w0
  int v5; // w22
  _QWORD *v6; // x19
  int v7; // w23
  _WORD *v8; // x0
  _QWORD *v9; // x0
  __int64 v10; // x1
  int v11; // w2
  unsigned __int64 Length_58; // x0
  int v14; // w21
  unsigned __int64 v15; // x22
  char *Default_58; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  char *v19; // x21
  unsigned __int64 Text_58; // x22
  int v21; // w0
  unsigned __int64 v22; // x9
  int v23; // [xsp+Ch] [xbp-34h] BYREF
  int v24; // [xsp+18h] [xbp-28h] BYREF
  int v25; // [xsp+1Ch] [xbp-24h] BYREF

  v4 = __strlen(a2);
  v24 = 0;
  v23 = 0;
  if ( !a1 )
    return 0;
  v5 = v4;
  v6 = __calloc(0x130u, 1u);
  if ( v6 )
  {
    v6[30] = 0;
    v6[31] = 0;
    _u_strFromUTF8_58(0, 0, &v23, a2, v5, &v24);
    v7 = v23 + 1;
    v8 = __calloc(2u, v23 + 1LL);
    v6[34] = v8;
    v24 = 0;
    _u_strFromUTF8_58(v8, v7, 0, a2, v5, &v24);
    if ( v24 >= 1
      || (v9 = _ubidi_open_58(),
          v10 = v6[34],
          v11 = v23,
          v6[33] = v9,
          v24 = 0,
          _ubidi_setPara_58(v9, v10, v11, 0xFEu, 0, &v24),
          v24 >= 1) )
    {
      _nti_free_formatter(v6);
      return 0;
    }
    Length_58 = _ubidi_getLength_58(v6[33]);
    *(v6 + 74) = Length_58;
    v14 = Length_58;
    ++*a1;
    v15 = v6[34];
    v6[32] = a1;
    v25 = 0;
    if ( Length_58 == -1 )
    {
      Length_58 = _u_strlen_58(v15);
      v14 = Length_58;
    }
    Default_58 = _uloc_getDefault_58(Length_58);
    v6[9] = _ubrk_open_58(0, Default_58, v15, v14, &v25);
    _uiter_setString_58((v6 + 10), v15, v14);
    v17 = v6[9];
    *(v6 + 51) = 0;
    *(v6 + 52) = 0;
    *(v6 + 50) = v14;
    v6[24] = v15;
    _ubrk_next_58(v17);
    *v6 = v6;
    v18 = _nti_iterator_reset(v6);
    v6[35] = 0;
    v6[36] = 0;
    v24 = 0;
    v19 = _uloc_getDefault_58(v18);
    Text_58 = _ubidi_getText_58(v6[33]);
    v21 = _ubidi_getLength_58(v6[33]);
    v6[29] = _ubrk_open_58(2, v19, Text_58, v21, &v24);
    v22 = _uiter_getState_58((v6 + 10)) | (*(v6 + 52) << 32);
    v6[27] = v22;
    v6[28] = v22;
  }
  return v6;
}
// 495BBC: using guessed type __int64 __fastcall _uloc_getDefault_58(_QWORD);
