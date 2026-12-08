//
// Group: decompose_indic
// Total functions: 1
//

//----- (0000000000944518) ----------------------------------------------------
bool __fastcall decompose_indic(_QWORD *a1, int a2, int *a3, int *a4)
{
  int v8; // w8
  int v9; // w9
  int v10; // w8
  _BOOL8 result; // x0
  __int64 v12; // x24
  __int64 v13; // x0
  __int64 v14; // x25
  unsigned __int64 v15; // x26
  __int64 v16; // x23
  __int64 v17; // x0
  unsigned int v18; // [xsp+Ch] [xbp-44h] BYREF

  if ( a2 > 6077 )
  {
    if ( a2 <= 6436 )
    {
      switch ( a2 )
      {
        case 6078:
          v8 = 6081;
          v9 = 6078;
          goto LABEL_31;
        case 6079:
          v8 = 6081;
          v9 = 6079;
          goto LABEL_31;
        case 6080:
          v8 = 6081;
          v9 = 6080;
          goto LABEL_31;
        case 6084:
          v8 = 6081;
          v9 = 6084;
          goto LABEL_31;
        case 6085:
          v8 = 6081;
          v9 = 6085;
          goto LABEL_31;
        default:
          goto LABEL_34;
      }
    }
    if ( a2 > 6971 )
    {
      v10 = 6972;
      switch ( a2 )
      {
        case 6972:
          *a3 = 6978;
          goto LABEL_29;
        case 69934:
          *a3 = 69927;
          v10 = 69937;
          goto LABEL_29;
        case 69935:
          *a3 = 69927;
          v10 = 69938;
LABEL_29:
          *a4 = v10;
          return 1;
      }
LABEL_34:
      if ( (a2 - 3548) >= 3 )
        goto LABEL_42;
LABEL_35:
      v12 = *(*a1 + 1064LL);
      if ( hb_options )
      {
        if ( (hb_options & 2) == 0 )
        {
LABEL_37:
          v13 = a1[2];
          v18 = 0;
          if ( (*(*(v13 + 120) + 328LL))(v13, *(v13 + 128), a2, &v18, *(*(v13 + 120) + 104LL)) && *(v12 + 72) )
          {
            v14 = 0;
            v15 = 0;
            v16 = *(a1[2] + 96LL);
            while ( !hb_ot_layout_lookup_would_substitute_fast(v16, *(*(v12 + 64) + v14), &v18, 1, *(v12 + 76)) )
            {
              ++v15;
              v14 += 8;
              if ( v15 >= *(v12 + 72) )
                goto LABEL_42;
            }
            goto LABEL_44;
          }
LABEL_42:
          v17 = a1[3];
          *a3 = a2;
          *a4 = 0;
          return (*(v17 + 144))(v17, a2, a3, a4, *(v17 + 208)) != 0;
        }
      }
      else
      {
        _hb_options_init();
        if ( (hb_options & 2) == 0 )
          goto LABEL_37;
      }
LABEL_44:
      *a3 = 3545;
      *a4 = a2;
      return 1;
    }
    if ( a2 == 6437 )
    {
      v8 = 6432;
      v9 = 6435;
    }
    else
    {
      if ( a2 != 6438 )
        goto LABEL_34;
      v8 = 6432;
      v9 = 6436;
    }
LABEL_31:
    *a3 = v8;
    *a4 = v9;
    return 1;
  }
  if ( a2 > 3545 )
  {
    switch ( a2 )
    {
      case 3546:
        goto LABEL_35;
      case 3959:
        v8 = 4018;
        break;
      case 3961:
        v8 = 4019;
        break;
      default:
        goto LABEL_34;
    }
    v9 = 3969;
    goto LABEL_31;
  }
  result = 0;
  if ( a2 != 2353 && a2 != 2964 )
    goto LABEL_34;
  return result;
}
