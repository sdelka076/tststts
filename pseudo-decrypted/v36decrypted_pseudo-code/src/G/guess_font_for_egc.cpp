//
// Group: guess_font_for_egc
// Total functions: 1
//

//----- (00000000008E2344) ----------------------------------------------------
__int64 __fastcall _guess_font_for_egc(__int64 a1, __int64 a2)
{
  unsigned int State_58; // w0
  int v5; // w22
  int v6; // w0
  int v7; // w24
  int v8; // w21
  FT_UInt32 v9; // w0
  FT_UInt32 v10; // w20
  __int64 v11; // x23
  int v12; // w21
  __int64 v13; // x24
  __int64 v14; // x25
  _BYTE v16[112]; // [xsp+0h] [xbp-B0h] BYREF
  int v17; // [xsp+7Ch] [xbp-34h] BYREF

  _uiter_setString_58(v16, *(a1 + 120), *(a1 + 128));
  v17 = 0;
  State_58 = _uiter_getState_58(a1 + 8);
  _uiter_setState_58(v16, State_58, &v17);
  v5 = *(a1 + 132);
  v6 = _ubrk_current_58(*a1);
  v7 = *(a1 + 132);
  v8 = v6;
  v9 = _uiter_current32_58(v16);
  if ( v9 == -1 )
  {
    v11 = 0;
  }
  else
  {
    v10 = v9;
    v11 = 0;
    v12 = v8 + v5 - v7;
    while ( _uiter_getState_58(v16) < v12 )
    {
      if ( !_u_isprint_58(v10) || _u_isspace_58(v10) )
      {
        v13 = v11;
      }
      else
      {
        v13 = a2;
        if ( !__FTC_CMapCache_Lookup(cmap_cache, *(a2 + 32), -1, v10) )
        {
          v14 = 0;
          while ( v14 < *(a2 + 72) )
          {
            v13 = *(*(a2 + 64) + 8 * v14++);
            if ( __FTC_CMapCache_Lookup(cmap_cache, *(v13 + 32), -1, v10) )
            {
              if ( !v11 )
                goto LABEL_4;
              goto LABEL_13;
            }
          }
          v13 = 0;
          if ( !v11 )
            goto LABEL_4;
LABEL_13:
          if ( v13 )
            goto LABEL_4;
          break;
        }
      }
LABEL_4:
      _uiter_next32_58(v16);
      v10 = _uiter_current32_58(v16);
      v11 = v13;
      if ( v10 == -1 )
        break;
    }
  }
  if ( v11 )
    return v11;
  else
    return a2;
}
// 11F00D0: using guessed type __int64 cmap_cache;
