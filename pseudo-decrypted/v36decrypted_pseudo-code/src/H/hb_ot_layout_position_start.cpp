//
// Group: hb_ot_layout_position_start
// Total functions: 1
//

//----- (000000000051025C) ----------------------------------------------------
void __fastcall hb_ot_layout_position_start(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10

  v2 = *(a2 + 152);
  if ( v2 )
  {
    v3 = 0;
    v4 = 20 * v2;
    do
    {
      *(*(a2 + 184) + v3 + 18) = 0;
      v5 = *(a2 + 184) + v3;
      v3 += 20;
      *(v5 + 16) = 0;
    }
    while ( v4 != v3 );
  }
}
