//
// Group: Base64encode_len
// Total functions: 1
//

//----- (0000000000226EB4) ----------------------------------------------------
__int64 __fastcall Base64encode_len(int a1)
{
  return (4 * ((a1 + 2) / 3)) | 1;
}
