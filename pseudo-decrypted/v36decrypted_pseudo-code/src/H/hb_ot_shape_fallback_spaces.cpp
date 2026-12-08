//
// Group: hb_ot_shape_fallback_spaces
// Total functions: 1
//

//----- (00000000002A2AE4) ----------------------------------------------------
void __fastcall _hb_ot_shape_fallback_spaces(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  int *v4; // x21
  unsigned __int16 *v6; // x23
  int v7; // w8
  unsigned int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x1
  __int64 v11; // x8
  __int64 v12; // x2
  unsigned int v13; // [xsp+Ch] [xbp-34h] BYREF

  if ( (*(a3 + 112) & 0xFFFFFFFE) == 4 )
  {
    v3 = *(a3 + 152);
    if ( v3 )
    {
      v4 = *(a3 + 184);
      v6 = (*(a3 + 168) + 16LL);
      do
      {
        v8 = *v6;
        if ( (v8 & 0x1F) == 0x1D && (*(v6 - 2) & 0x20) == 0 )
        {
          switch ( v8 >> 8 )
          {
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 5u:
            case 6u:
            case 0x10u:
              v7 = (*(a2 + 104) + (v8 >> 9)) / (v8 >> 8);
              goto LABEL_5;
            case 0x11u:
              v9 = 3817748708LL * *(a2 + 104);
              v7 = (v9 >> 34) + (v9 >> 63);
              goto LABEL_5;
            case 0x13u:
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 48, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 49, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 50, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 51, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 52, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 53, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 54, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 55, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 56, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              v11 = *(a2 + 120);
              v10 = *(a2 + 128);
              v12 = 57;
              goto LABEL_23;
            case 0x14u:
              v13 = 0;
              if ( (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 46, &v13, *(*(a2 + 120) + 104LL)) )
                goto LABEL_24;
              v13 = 0;
              v11 = *(a2 + 120);
              v10 = *(a2 + 128);
              v12 = 44;
LABEL_23:
              if ( (*(v11 + 328))(a2, v10, v12, &v13, *(v11 + 104)) )
LABEL_24:
                *v4 = (*(*(a2 + 120) + 344LL))(a2, *(a2 + 128), v13, *(*(a2 + 120) + 120LL));
              break;
            case 0x15u:
              v7 = *v4 / 2;
LABEL_5:
              *v4 = v7;
              break;
            default:
              break;
          }
        }
        --v3;
        v4 += 5;
        v6 += 10;
      }
      while ( v3 );
    }
  }
}
