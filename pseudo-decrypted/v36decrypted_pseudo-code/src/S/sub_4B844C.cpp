//
// Group: sub_4B844C
// Total functions: 1
//

//----- (00000000004B844C) ----------------------------------------------------
void _sub_4B844C()
{
  char v0; // w9
  char v1; // w10
  char *v2; // x14
  _BYTE *v3; // x17
  __int64 v4; // x19
  _QWORD *v5; // x26
  char v6; // w8
  char v7; // w8
  char v8; // w9
  char v9; // w8
  char v10; // w10
  char v11; // w8

  v6 = *v2;
  v5[119] = v4 + 142924;
  v5[120] = v4 + 142924;
  v7 = v1 | v3[684] ^ v6;
  v5[121] = v4 + 142893;
  v5[122] = v4 + 142893;
  v8 = v3[653];
  v5[123] = v4 + 142925;
  v5[124] = v4 + 142925;
  v9 = v7 | *(v4 + 142925) ^ v8;
  v5[125] = v4 + 142894;
  v5[126] = v4 + 142894;
  v10 = v3[654];
  v5[127] = v4 + 142926;
  v5[128] = v4 + 142926;
  v11 = v9 | v3[686] ^ v10;
  v5[129] = v4 + 142895;
  v5[130] = v4 + 142895;
  v0 = *(v4 + 142895);
  v5[131] = v4 + 142927;
  v5[132] = v4 + 142927;
  *(v4 + 4480) = v11 | v3[687] ^ v0;
  v5[133] = v4 + 142896;
  v5[134] = v4 + 142896;
  *(v4 + 4476) = v3[656];
  v5[135] = v4 + 142928;
  v5[223] = v4 + 142928;
  *(v4 + 4460) = 1;
  JUMPOUT(0x4A48A4);
}
// 4B5E5C: control flows out of bounds to 4A48A4
// 4B844C: variable 'v2' is possibly undefined
// 4B8458: variable 'v4' is possibly undefined
// 4B845C: variable 'v5' is possibly undefined
// 4B846C: variable 'v1' is possibly undefined
// 4B8464: variable 'v3' is possibly undefined
