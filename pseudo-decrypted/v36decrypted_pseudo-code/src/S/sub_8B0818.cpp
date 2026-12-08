//
// Group: sub_8B0818
// Total functions: 1
//

//----- (00000000008B0818) ----------------------------------------------------
void _sub_8B0818()
{
  STACK[0x458] = STACK[0x420];
  core();
  STACK[0x460] = STACK[0x420];
  STACK[0x470] = STACK[0x450];
  LODWORD(STACK[0x46C]) = crypto_secretbox_xsalsa20poly1305_tweet_open();
  STACK[0x478] = STACK[0x450];
  LODWORD(STACK[0x3FC]) = 2;
  JUMPOUT(0x8AEE58);
}
// 8B0870: control flows out of bounds to 8AEE58
