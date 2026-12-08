//
// Group: OTLigGlyph
// Total functions: 1
//

//----- (0000000000A010A0) ----------------------------------------------------
__int64 __fastcall OT::LigGlyph::get_lig_carets(
        unsigned __int8 *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        __int64 a7)
{
  unsigned int v8; // w9
  unsigned int v9; // w8
  unsigned __int64 v10; // x24
  __int64 v11; // x19
  int v13; // w22
  unsigned __int64 v15; // x25
  unsigned __int8 *v16; // x26
  __int64 v17; // x0
  unsigned __int64 v18; // x9
  unsigned __int8 *v19; // x0
  int v20; // w8
  unsigned __int64 v21; // x27
  unsigned int v22; // w19
  int v23; // w20
  unsigned __int64 v24; // x22
  __int64 v25; // x24
  int v26; // w28
  int v27; // w8
  __int64 v28; // x9
  int v29; // w10
  unsigned __int8 v30; // w8
  int v31; // w3
  int v32; // w8
  int v33; // w9
  unsigned int v36; // [xsp+Ch] [xbp-64h]
  __int64 v37; // [xsp+10h] [xbp-60h] BYREF
  int v38; // [xsp+18h] [xbp-58h] BYREF
  int v39; // [xsp+1Ch] [xbp-54h] BYREF

  if ( a6 )
  {
    v8 = a1[1] | (*a1 << 8);
    v9 = v8 - a5;
    if ( v8 < a5 )
      v9 = 0;
    if ( v9 >= *a6 )
      v9 = *a6;
    *a6 = v9;
    if ( v9 )
    {
      v10 = v9;
      v11 = a7;
      v13 = a3;
      v15 = 0;
      v16 = &a1[2 * a5 + 3];
      v36 = a3 & 0xFFFFFFFE;
      do
      {
        v18 = *v16 | (*(v16 - 1) << 8);
        if ( v18 )
          v19 = &a1[v18];
        else
          v19 = &OT::_NullPool;
        v20 = v19[1] | (*v19 << 8);
        switch ( v20 )
        {
          case 3:
            LODWORD(v17) = OT::CaretValueFormat3::get_caret_value(v19, a2, v13);
            break;
          case 2:
            v30 = v19[2];
            v31 = v19[3];
            v37 = 0;
            LODWORD(v17) = (*(*(a2 + 120) + 400LL))(
                             a2,
                             *(a2 + 128),
                             a4,
                             v31 & 0xFFFF00FF | (v30 << 8),
                             &v37 + 4,
                             &v37,
                             *(*(a2 + 120) + 176LL));
            if ( v17 )
            {
              hb_font_t::get_glyph_origin_for_direction(a2, a4, v13, &v39, &v38);
              v32 = HIDWORD(v37) - v39;
              v33 = v37 - v38;
              LODWORD(v37) = v37 - v38;
              HIDWORD(v37) -= v39;
              if ( v36 == 4 )
                LODWORD(v17) = v32;
              else
                LODWORD(v17) = v33;
            }
            break;
          case 1:
            v21 = v10;
            v22 = a4;
            v23 = v13;
            v24 = (v19[2] << 8) | v19[3];
            if ( v36 == 4 )
            {
              v25 = *(a2 + 96);
              v26 = *(a2 + 104);
              v27 = *(v25 + 116);
              if ( v27 )
              {
LABEL_18:
                v28 = v26 * v24;
                if ( v28 >= 0 )
                  v29 = 2;
                else
                  v29 = -2;
                v13 = v23;
                a4 = v22;
                v11 = a7;
                v10 = v21;
                v17 = (v28 + v27 / v29) / v27;
                break;
              }
            }
            else
            {
              v25 = *(a2 + 96);
              v26 = *(a2 + 108);
              v27 = *(v25 + 116);
              if ( v27 )
                goto LABEL_18;
            }
            hb_face_t::load_upem(v25);
            v27 = *(v25 + 116);
            goto LABEL_18;
          default:
            LODWORD(v17) = 0;
            break;
        }
        *(v11 + 4 * v15++) = v17;
        v16 += 2;
      }
      while ( v15 < v10 );
    }
  }
  return a1[1] | (*a1 << 8);
}
