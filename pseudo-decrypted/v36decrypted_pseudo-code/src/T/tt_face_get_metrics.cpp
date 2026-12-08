//
// Group: tt_face_get_metrics
// Total functions: 1
//

//----- (0000000000AAC8B0) ----------------------------------------------------
void __fastcall _tt_face_get_metrics(
        TT_Face face,
        FT_Bool vertical,
        FT_UInt gindex,
        FT_Short *abearing,
        FT_UShort *aadvance)
{
  unsigned __int64 StatusReg; // x26
  unsigned __int16 *p_vertical; // x8
  _QWORD *var; // x27
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  FT_StreamRec_ *stream; // x24
  unsigned __int64 v18; // x28
  FT_ULong v19; // x1
  unsigned __int64 v20; // x8
  void (__fastcall *v21)(TT_Face, _QWORD, int *); // x8
  void (__fastcall *v22)(TT_Face, _QWORD, int *); // x8
  FT_ULong v23; // x1
  unsigned __int64 v24; // [xsp+0h] [xbp-70h]
  int v25; // [xsp+Ch] [xbp-64h] BYREF
  int v26; // [xsp+10h] [xbp-60h] BYREF
  FT_Error v27; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v28; // [xsp+18h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  p_vertical = &face->vertical;
  if ( !vertical )
    p_vertical = &face->horizontal;
  v28 = *(StatusReg + 40);
  var = face->var;
  v8 = p_vertical[19];
  v9 = 1328;
  if ( vertical )
    v15 = 1160;
  else
    v15 = 1152;
  if ( vertical )
    v9 = 1336;
  if ( !v8 )
    goto NoData;
  v16 = *(&face->root.num_faces + v9);
  stream = face->root.stream;
  v18 = *(&face->root.num_faces + v15) + v16;
  if ( v8 > gindex )
  {
    v19 = v16 + 4 * gindex;
    if ( v19 + 4 <= v18 )
    {
      v27 = __FT_Stream_Seek(face->root.stream, v19);
      if ( !v27 )
      {
        *aadvance = __FT_Stream_ReadUShort(stream, &v27);
        if ( !v27 )
        {
          *abearing = __FT_Stream_ReadUShort(stream, &v27);
          if ( !v27 )
            goto LABEL_19;
        }
      }
    }
NoData:
    *abearing = 0;
    *aadvance = 0;
    goto LABEL_19;
  }
  v20 = v16 + 4 * v8;
  if ( v20 > v18 )
    goto NoData;
  v24 = v20 - 4;
  v27 = __FT_Stream_Seek(face->root.stream, v20 - 4);
  if ( v27 )
    goto NoData;
  *aadvance = __FT_Stream_ReadUShort(stream, &v27);
  if ( v27 )
    goto NoData;
  v23 = v24 + 2 * (gindex - v8) + 4;
  if ( v23 + 2 <= v18 )
  {
    v27 = __FT_Stream_Seek(stream, v23);
    if ( !v27 )
    {
      *abearing = __FT_Stream_ReadUShort(stream, &v27);
      if ( !var )
        return;
      goto LABEL_20;
    }
LABEL_19:
    if ( !var )
      return;
LABEL_20:
    v26 = *aadvance;
    v25 = *abearing;
    if ( vertical )
    {
      v21 = var[3];
      if ( v21 )
        v21(face, gindex, &v26);
      v22 = var[4];
      if ( !v22 )
        goto LABEL_25;
    }
    else
    {
      if ( *var )
        (*var)(face, gindex, &v26);
      v22 = var[1];
      if ( !v22 )
        goto LABEL_25;
    }
    v22(face, gindex, &v25);
LABEL_25:
    *aadvance = v26;
    *abearing = v25;
    return;
  }
  *abearing = 0;
  if ( var )
    goto LABEL_20;
}
