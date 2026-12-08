//
// Group: ServerConnectionAccount
// Total functions: 1
//

//----- (00000000007FF9B0) ----------------------------------------------------
// Alternative name is '_ZN16ServerConnection7AccountC1Ev'
__int64 __fastcall ServerConnection::Account::Account(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 16;
  String::String((a1 + 16));
  *a1 = 0;
  result = String::operator=(v1, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  return result;
}
