//
// Group: sub_371A90
// Total functions: 1
//

//----- (0000000000371A90) ----------------------------------------------------
void _sub_371A90()
{
  __int64 v0; // x19
  char v1; // w8
  char v2; // w8

  v1 = *(v0 + 1634);
  *(v0 + 1635) = v1;
  if ( (v1 & 1) != 0 )
  {
    v2 = *(v0 + 1566);
    *(v0 + 1567) = v2;
    *(v0 + 1590) = v2;
    *(v0 + 1584) = 2;
    JUMPOUT(0x371648);
  }
  *(v0 + 1640) = 2;
  JUMPOUT(0x37160C);
}
// 372CC0: control flows out of bounds to 371648
// 3890B8: control flows out of bounds to 37160C
// 371A90: variable 'v0' is possibly undefined
