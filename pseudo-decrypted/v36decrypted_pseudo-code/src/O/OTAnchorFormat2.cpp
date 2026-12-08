//
// Group: OTAnchorFormat2
// Total functions: 1
//

//----- (0000000000A52398) ----------------------------------------------------
void __fastcall OT::AnchorFormat2::get_anchor(unsigned __int8 *a1, __int64 a2, __int64 a3, int *a4, _DWORD *a5)
{
  int v5; // w24
  int v6; // w25
  unsigned __int8 v11; // w8
  int v12; // w3
  unsigned int v13; // w23
  int v14; // w0
  int v15; // w11
  int v16; // w26
  int v17; // w8
  __int64 v18; // x8
  __int64 v19; // x23
  __int64 v20; // x25
  int v21; // w8
  unsigned __int64 v22; // x27
  int v23; // w10
  __int64 v24; // x22
  __int64 v25; // x20
  int v26; // w8
  unsigned __int64 v27; // x21
  int v28; // w10
  __int64 v29; // [xsp+8h] [xbp-58h] BYREF
  __int64 v30; // [xsp+18h] [xbp-48h] BYREF

  v6 = *(a2 + 112);
  v5 = *(a2 + 116);
  if ( *(a2 + 112)
    && (v11 = a1[6],
        v12 = a1[7],
        v29 = 0,
        v13 = a3,
        (*(*(a2 + 120) + 400LL))(
          a2,
          *(a2 + 128),
          a3,
          v12 & 0xFFFF00FF | (v11 << 8),
          &v29 + 4,
          &v29,
          *(*(a2 + 120) + 176LL))) )
  {
    v30 = 0;
    if ( !(*(*(a2 + 120) + 360LL))(a2, *(a2 + 128), v13, &v30 + 4, &v30, *(*(a2 + 120) + 136LL)) )
    {
      v30 = 0;
      if ( (*(*(a2 + 120) + 368LL))(a2, *(a2 + 128), v13, &v30 + 4, &v30, *(*(a2 + 120) + 144LL)) )
      {
        v14 = (*(*(a2 + 120) + 344LL))(a2, *(a2 + 128), v13, *(*(a2 + 120) + 120LL));
        if ( v14 >= 0 )
          v15 = v14;
        else
          v15 = v14 + 1;
        LODWORD(v30) = v30 - *(a2 + 108);
        HIDWORD(v30) -= v15 >> 1;
      }
    }
    v16 = 1;
    v17 = HIDWORD(v29) - HIDWORD(v30);
    LODWORD(v29) = v29 - v30;
    HIDWORD(v29) -= HIDWORD(v30);
    if ( v6 )
    {
      *a4 = v17;
      if ( !v5 )
        goto LABEL_20;
      goto LABEL_11;
    }
  }
  else
  {
    v16 = 0;
  }
  v19 = *(a2 + 96);
  v20 = *(a2 + 104);
  v21 = *(v19 + 116);
  v22 = (a1[2] << 8) | a1[3];
  if ( !v21 )
  {
    hb_face_t::load_upem(*(a2 + 96));
    v21 = *(v19 + 116);
  }
  if ( ((v22 * v20) & 0x8000000000000000LL) == 0LL )
    v23 = 2;
  else
    v23 = -2;
  *a4 = (v22 * v20 + v21 / v23) / v21;
  if ( !v5 )
    goto LABEL_20;
LABEL_11:
  if ( v16 )
  {
    LODWORD(v18) = v29;
    goto LABEL_26;
  }
LABEL_20:
  v24 = *(a2 + 96);
  v25 = *(a2 + 108);
  v26 = *(v24 + 116);
  v27 = (a1[4] << 8) | a1[5];
  if ( !v26 )
  {
    hb_face_t::load_upem(v24);
    v26 = *(v24 + 116);
  }
  if ( ((v27 * v25) & 0x8000000000000000LL) == 0LL )
    v28 = 2;
  else
    v28 = -2;
  v18 = (v27 * v25 + v26 / v28) / v26;
LABEL_26:
  *a5 = v18;
}
