//
// Group: hb_ot_shape_fallback_position_recategorize_marks
// Total functions: 1
//

//----- (000000000092BCD8) ----------------------------------------------------
void __fastcall _hb_ot_shape_fallback_position_recategorize_marks(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  _WORD *v4; // x10
  unsigned int v5; // w13
  unsigned __int8 v6; // w14
  unsigned int v7; // w12
  int v8; // w14

  v3 = *(a3 + 152);
  if ( v3 )
  {
    v4 = (*(a3 + 168) + 16LL);
    do
    {
      v7 = *v4;
      if ( (v7 & 0x1F) != 0xC )
        goto LABEL_6;
      v5 = v7 >> 8;
      if ( v7 >> 11 <= 0x18 )
      {
        v8 = *(v4 - 4);
        if ( (v8 & 0xFFFFFF00) != 0xE00 )
          goto LABEL_12;
        if ( v5 )
        {
          if ( v8 != 3642 )
          {
LABEL_12:
            v6 = -36;
            switch ( v5 )
            {
              case 3u:
                v6 = -34;
                break;
              case 0xAu:
              case 0x6Bu:
                v6 = -24;
                break;
              case 0xBu:
              case 0xEu:
                v6 = -28;
                break;
              case 0xDu:
                v6 = -42;
                break;
              case 0xFu:
              case 0x10u:
              case 0x11u:
              case 0x12u:
              case 0x13u:
              case 0x14u:
              case 0x15u:
              case 0x16u:
              case 0x17u:
              case 0x18u:
              case 0x19u:
              case 0x1Eu:
              case 0x21u:
              case 0x76u:
              case 0x80u:
              case 0x81u:
                goto LABEL_5;
              case 0x1Au:
              case 0x1Bu:
              case 0x1Cu:
              case 0x1Du:
              case 0x1Fu:
              case 0x20u:
              case 0x22u:
              case 0x23u:
              case 0x24u:
              case 0x7Au:
              case 0x82u:
                v6 = -26;
                break;
              default:
                goto LABEL_4;
            }
            goto LABEL_5;
          }
          LOBYTE(v5) = -34;
        }
        else
        {
          switch ( v8 )
          {
            case 3633:
            case 3636:
            case 3637:
            case 3638:
            case 3639:
            case 3655:
            case 3660:
            case 3661:
            case 3662:
              LOBYTE(v5) = -24;
              break;
            case 3761:
            case 3764:
            case 3765:
            case 3766:
            case 3767:
            case 3771:
            case 3788:
            case 3789:
              LOBYTE(v5) = -26;
              break;
            case 3772:
              LOBYTE(v5) = -36;
              break;
            default:
              break;
          }
        }
      }
LABEL_4:
      v6 = v5;
LABEL_5:
      *v4 = *v4 | (v6 << 8);
LABEL_6:
      --v3;
      v4 += 10;
    }
    while ( v3 );
  }
}
