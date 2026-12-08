//
// Group: cf2_builder_moveTo
// Total functions: 1
//

//----- (0000000000A93B24) ----------------------------------------------------
void __fastcall _cf2_builder_moveTo(CF2_OutlineCallbacks callbacks, const CF2_CallbackParams params)
{
  CF2_Callback_Type moveTo; // x8
  __int16 *v3; // x9
  __int64 v4; // x10
  int v5; // w12
  __int64 v6; // x11
  __int64 v7; // x13
  __int64 v8; // x14
  int v9; // w13

  moveTo = callbacks[1].moveTo;
  v3 = *(moveTo + 5);
  if ( v3 )
  {
    v4 = *v3;
    v5 = v4 >= 2 ? *(*(v3 + 3) + 2 * v4 - 4) + 1 : 0;
    v6 = v3[1];
    if ( v6 >= 2 )
    {
      v7 = *(v3 + 1);
      v8 = v7 + 16 * v6;
      if ( *(v7 + 16LL * v5) == *(v8 - 16) && *(v7 + 16LL * v5 + 8) == *(v8 - 8) && *(*(v3 + 2) + v6 - 1) == 1 )
      {
        LOWORD(v6) = v6 - 1;
        v3[1] = v6;
      }
    }
    if ( v4 >= 1 )
    {
      v9 = v6 - 1;
      if ( v5 == v9 )
      {
        *v3 = v4 - 1;
        v3[1] = v6 - 1;
        *(moveTo + 128) = 0;
        return;
      }
      *(*(v3 + 3) + 2 * v4 - 2) = v9;
    }
  }
  *(moveTo + 128) = 0;
}
