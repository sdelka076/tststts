//
// Group: hb_ot_shape_fallback_kern
// Total functions: 1
//

//----- (00000000007DECFC) ----------------------------------------------------
__int64 __fastcall _hb_ot_shape_fallback_kern(__int64 result, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x8
  int v4; // w9
  unsigned int v7; // w9
  int v8; // w12
  unsigned int v9; // w23
  __int64 v10; // x24
  __int64 v11; // x25
  unsigned int v12; // w27
  int v13; // w9
  __int64 i; // x8
  char v15; // w8
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x8
  int v19; // w10
  _DWORD *v20; // x8
  int v21; // w9
  int v22; // w10
  int v23; // w10
  __int64 v24; // x8
  int v25; // w9
  int v26; // w10
  int v27; // [xsp+0h] [xbp-130h] BYREF
  _QWORD *v28; // [xsp+8h] [xbp-128h]
  __int64 v29; // [xsp+10h] [xbp-120h]
  __int64 v30; // [xsp+18h] [xbp-118h]
  int v31; // [xsp+20h] [xbp-110h]
  int v32; // [xsp+24h] [xbp-10Ch]
  char v33; // [xsp+28h] [xbp-108h]
  __int64 v34; // [xsp+30h] [xbp-100h]
  __int64 v35; // [xsp+38h] [xbp-F8h]
  __int64 v36; // [xsp+40h] [xbp-F0h]
  bool v37; // [xsp+48h] [xbp-E8h]
  __int128 v38; // [xsp+50h] [xbp-E0h] BYREF
  __int128 v39; // [xsp+60h] [xbp-D0h]
  __int128 v40; // [xsp+70h] [xbp-C0h]
  __int128 v41; // [xsp+80h] [xbp-B0h]
  __int128 v42; // [xsp+90h] [xbp-A0h]
  __int128 v43; // [xsp+A0h] [xbp-90h]
  __int128 v44; // [xsp+B0h] [xbp-80h]
  __int128 v45; // [xsp+C0h] [xbp-70h]
  __int64 v46; // [xsp+D0h] [xbp-60h]

  if ( (*(result + 1092) & 2) != 0 )
  {
    v27 = 1;
    v3 = a2[12];
    v30 = a3;
    v28 = a2;
    v29 = v3;
    v4 = *(a3 + 112);
    v33 = 1;
    v34 = 0;
    v35 = 6;
    v31 = v4;
    v32 = 1;
    v36 = *(*(v3 + 128) + 24LL);
    v7 = *(v36 + 4);
    v40 = 0u;
    v41 = 0u;
    v38 = 0u;
    v39 = 0u;
    v44 = 0u;
    v45 = 0u;
    v42 = 0u;
    v43 = 0u;
    v37 = bswap32(v7) >> 16 != 0;
    BYTE12(v39) = 0;
    BYTE12(v43) = 0;
    v46 = 0xFFFFFFFFLL;
    v8 = *(result + 1088);
    v44 = 0u;
    *&v45 = 0;
    LODWORD(v43) = 8;
    WORD2(v43) = 257;
    DWORD2(v43) = -1;
    *(&v38 + 1) = &v27;
    *(&v42 + 1) = &v27;
    *&v41 = 0;
    v40 = 0u;
    LODWORD(v39) = 8;
    WORD2(v39) = 257;
    HIDWORD(v35) = 8;
    v32 = v8;
    DWORD2(v39) = v8;
    v9 = *(a3 + 152);
    if ( v9 )
    {
      v10 = *(a3 + 168);
      v11 = *(a3 + 184);
      v12 = 0;
      v13 = *(a3 + 152);
      for ( i = a3; ; v13 = *(i + 152) )
      {
        LODWORD(v38) = v12;
        DWORD2(v41) = 1;
        HIDWORD(v41) = v13;
        if ( *(i + 148) == v12 )
          v15 = *(*(i + 168) + 20LL * v12 + 15);
        else
          v15 = 0;
        BYTE12(v39) = v15;
        result = OT::hb_apply_context_t::skipping_iterator_t::next(&v38);
        if ( (result & 1) != 0 )
        {
          v16 = *(v10 + 20LL * v12);
          v17 = *(v10 + 20LL * v38);
          v18 = a2[15];
          if ( (*(a3 + 112) & 0xFFFFFFFE) == 4 )
          {
            result = (*(v18 + 376))(a2, a2[16], v16, v17, *(v18 + 152));
            if ( result )
            {
              *(v11 + 20LL * v12) += result >> 1;
              v19 = result - (result >> 1);
              v20 = (v11 + 20LL * v38);
              v21 = *v20 + v19;
              v22 = v20[2] + v19;
              *v20 = v21;
              v20[2] = v22;
            }
          }
          else
          {
            result = (*(v18 + 384))(a2, a2[16], v16, v17, *(v18 + 160));
            if ( result )
            {
              *(v11 + 20LL * v12 + 4) += result >> 1;
              v23 = result - (result >> 1);
              v24 = v11 + 20LL * v38;
              v25 = *(v24 + 4) + v23;
              v26 = *(v24 + 12) + v23;
              *(v24 + 4) = v25;
              *(v24 + 12) = v26;
            }
          }
          v12 = v38;
          if ( v38 >= v9 )
            return result;
        }
        else if ( ++v12 >= v9 )
        {
          return result;
        }
        i = *(*(&v38 + 1) + 24LL);
      }
    }
  }
  return result;
}
