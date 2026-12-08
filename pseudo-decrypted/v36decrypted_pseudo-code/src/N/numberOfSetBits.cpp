//
// Group: numberOfSetBits
// Total functions: 1
//

//----- (000000000027E360) ----------------------------------------------------
__int64 __fastcall numberOfSetBits(unsigned int a1)
{
  unsigned int v1; // w8

  v1 = (((a1 - ((a1 >> 1) & 0x55555555)) >> 2) & 0x33333333) + ((a1 - ((a1 >> 1) & 0x55555555)) & 0x33333333);
  return (16843009 * ((v1 + (v1 >> 4)) & 0xF0F0F0F)) >> 24;
}
