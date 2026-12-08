//
// Group: getCol32
// Total functions: 1
//

//----- (0000000000485268) ----------------------------------------------------
__int64 __fastcall getCol32(float a1, float a2, float a3, float a4)
{
  return (((a1 * 255.0) << 16) | ((a2 * 255.0) << 8) | (a3 * 255.0)) & 0xFFFFFF | ((a4 * 255.0) << 24);
}
