//
// Group: hb_shape_plan_plan
// Total functions: 1
//

//----- (000000000043B754) ----------------------------------------------------
__int64 __fastcall hb_shape_plan_plan(_QWORD *a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 result; // x0
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // t1
  __int64 v12; // x24
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // [xsp+8h] [xbp-38h]

  result = _hb_shapers_get();
  if ( a4 )
  {
    result = *a4;
    if ( *a4 )
    {
      while ( 1 )
      {
        if ( !__strcmp(result, "ot") )
        {
          v12 = a1[11];
          v13 = *(v12 + 128);
          if ( !v13 )
          {
            v15 = a1[11];
            while ( 1 )
            {
              v14 = _hb_ot_shaper_face_data_create(v12);
              v13 = *(v12 + 128);
              if ( !v14 )
                v14 = -1;
              if ( !v13 )
                break;
              if ( (v14 + 1) >= 3 )
              {
                _hb_ot_shaper_face_data_destroy();
                v13 = *(v15 + 128);
              }
              v12 = v15;
              if ( v13 )
                goto LABEL_12;
            }
            *(v15 + 128) = v14;
            v13 = v14;
          }
LABEL_12:
          if ( (v13 + 1) >= 2 )
            goto LABEL_5;
        }
        v11 = a4[1];
        ++a4;
        result = v11;
        if ( !v11 )
          return result;
      }
    }
  }
  else if ( *(result + 16) == _hb_ot_shape )
  {
    v9 = a1[11];
    v10 = *(v9 + 128);
    if ( !v10 )
    {
      while ( 1 )
      {
        result = _hb_ot_shaper_face_data_create(v9);
        v10 = *(v9 + 128);
        if ( !result )
          result = -1;
        if ( !v10 )
          break;
        if ( (result + 1) >= 3 )
        {
          result = _hb_ot_shaper_face_data_destroy();
          v10 = *(v9 + 128);
        }
        if ( v10 )
          goto LABEL_4;
      }
      *(v9 + 128) = result;
      v10 = result;
    }
LABEL_4:
    if ( (v10 + 1) >= 2 )
    {
LABEL_5:
      result = _hb_ot_shaper_shape_plan_data_create(a1, a2, a3);
      a1[20] = result;
      a1[16] = _hb_ot_shape;
      a1[17] = "ot";
    }
  }
  return result;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
