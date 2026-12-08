//
// Group: sub_48385C
// Total functions: 1
//

//----- (000000000048385C) ----------------------------------------------------
void _sub_48385C()
{
  int v0; // w8
  __int64 v1; // x11
  __int64 v2; // x29
  int v3; // w8

  *(v2 - 88) = v1;
  *(v2 - 112) = v1 & 3;
  if ( (v1 & 3) == 0 )
  {
    *(v2 - 76) = **(v2 - 88);
    v3 = *(v2 - 76);
    LODWORD(STACK[0x514]) = v3;
    *STACK[0x558] += v3;
    if ( (STACK[0x520] & 3) == 0 )
    {
      v0 = *STACK[0x548] - LODWORD(STACK[0x514]);
      *STACK[0x548] = v0;
      LODWORD(STACK[0x594]) = v0;
      secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v0;
    }
    JUMPOUT(0x4837B0);
  }
  JUMPOUT(0x48389C);
}
// 483898: control flows out of bounds to 48389C
// 483A0C: control flows out of bounds to 4837B0
// 48385C: variable 'v1' is possibly undefined
// 48385C: variable 'v2' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
