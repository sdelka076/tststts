//
// Group: hb_ot_layout_collect_lookups_features
// Total functions: 1
//

//----- (0000000000472C8C) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_collect_lookups_features(
        __int64 result,
        int a2,
        unsigned int a3,
        unsigned int a4,
        int *a5,
        __int64 a6)
{
  unsigned int v7; // w21
  __int64 v10; // x23
  int *v11; // x24
  int v12; // w4
  int v13; // t1
  unsigned int v14; // w25
  unsigned int v15; // w26
  unsigned int v16; // w8
  unsigned int *v17; // x9
  __int64 v18; // x10
  unsigned __int64 v19; // x11
  unsigned int v20; // w25
  unsigned int v21; // w24
  unsigned int v22; // w8
  unsigned int *v23; // x9
  __int64 v24; // x10
  unsigned __int64 v25; // x11
  unsigned int v26; // w24
  unsigned __int64 i; // x21
  unsigned int v28; // w25
  unsigned int v29; // w26
  unsigned int v30; // w8
  unsigned int *v31; // x9
  __int64 v32; // x10
  unsigned __int64 v33; // x11
  unsigned int v35; // [xsp+10h] [xbp-170h] BYREF
  unsigned int v36; // [xsp+14h] [xbp-16Ch] BYREF
  _DWORD v37[32]; // [xsp+18h] [xbp-168h] BYREF
  unsigned int v38; // [xsp+98h] [xbp-E8h] BYREF
  unsigned int v39; // [xsp+9Ch] [xbp-E4h] BYREF
  _BYTE v40[128]; // [xsp+A0h] [xbp-E0h] BYREF
  unsigned int v41; // [xsp+120h] [xbp-60h] BYREF
  unsigned int v42[3]; // [xsp+124h] [xbp-5Ch] BYREF

  v7 = a4;
  v10 = result;
  if ( a5 )
  {
    v11 = a5;
    v12 = *a5;
    if ( v12 )
    {
      do
      {
        result = _hb_ot_layout_language_find_feature(v10, a2, a3, v7, v12, &v35);
        if ( result )
        {
          v14 = v35;
          v15 = 0;
          do
          {
            v41 = 32;
            result = _hb_ot_layout_feature_get_lookups(v10, a2, v14, v15, &v41, v40);
            v16 = v41;
            if ( !v41 )
              break;
            if ( !*(a6 + 80) )
            {
              v17 = v40;
              v18 = v41;
              do
              {
                v19 = *v17;
                if ( !WORD1(v19) )
                  *(a6 + ((v19 >> 3) & 0x1FFFFFFC) + 84) |= 1 << v19;
                --v18;
                ++v17;
              }
              while ( v18 );
            }
            v15 += v16;
          }
          while ( v16 == 32 );
        }
        v13 = v11[1];
        ++v11;
        v12 = v13;
      }
      while ( v13 );
    }
  }
  else
  {
    if ( _hb_ot_layout_language_get_required_feature(result, a2, a3, a4, &v38, 0) )
    {
      v20 = v38;
      v21 = 0;
      do
      {
        v39 = 32;
        _hb_ot_layout_feature_get_lookups(v10, a2, v20, v21, &v39, v40);
        v22 = v39;
        if ( !v39 )
          break;
        if ( !*(a6 + 80) )
        {
          v23 = v40;
          v24 = v39;
          do
          {
            v25 = *v23;
            if ( !WORD1(v25) )
              *(a6 + ((v25 >> 3) & 0x1FFFFFFC) + 84) |= 1 << v25;
            --v24;
            ++v23;
          }
          while ( v24 );
        }
        v21 += v22;
      }
      while ( v22 == 32 );
    }
    v26 = 0;
    do
    {
      v36 = 32;
      result = _hb_ot_layout_language_get_feature_indexes(v10, a2, a3, v7, v26, &v36, v37);
      if ( !v36 )
        break;
      for ( i = 0; i < v36; ++i )
      {
        v28 = v37[i];
        v29 = 0;
        do
        {
          v42[0] = 32;
          result = _hb_ot_layout_feature_get_lookups(v10, a2, v28, v29, v42, v40);
          v30 = v42[0];
          if ( !v42[0] )
            break;
          if ( !*(a6 + 80) )
          {
            v31 = v40;
            v32 = v42[0];
            do
            {
              v33 = *v31;
              if ( !WORD1(v33) )
                *(a6 + ((v33 >> 3) & 0x1FFFFFFC) + 84) |= 1 << v33;
              --v32;
              ++v31;
            }
            while ( v32 );
          }
          v29 += v30;
        }
        while ( v30 == 32 );
      }
      v7 = a4;
      v26 += v36;
    }
    while ( v36 == 32 );
  }
  return result;
}
