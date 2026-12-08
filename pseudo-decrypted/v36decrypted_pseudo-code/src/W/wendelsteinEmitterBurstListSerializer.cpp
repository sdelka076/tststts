//
// Group: wendelsteinEmitterBurstListSerializer
// Total functions: 1
//

//----- (00000000003F2600) ----------------------------------------------------
void __fastcall wendelstein::EmitterBurstListSerializer::reflect(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // w8
  _QWORD *v9; // x21
  char *v10; // x1
  __int64 v11; // x22
  unsigned __int64 v12; // x10
  __int64 v13; // x23
  _QWORD *v14; // x26
  _BYTE v15[16]; // [xsp+8h] [xbp-68h] BYREF
  void (__fastcall **v16)(Databind::AbstractDatabindReflect *__hidden); // [xsp+18h] [xbp-58h] BYREF
  char v17; // [xsp+20h] [xbp-50h]
  _QWORD *DatabindObjectDef; // [xsp+28h] [xbp-48h]

  v5 = *(a5 + 32);
  if ( (v5 & 8) != 0 )
  {
    v9 = (*(**(a5 + 40) + 40LL))(*(a5 + 40), a4);
  }
  else
  {
    v9 = (a4 + *(a5 + 24));
    if ( (v5 & 0x10) != 0 )
      v9 = *v9;
  }
  v10 = *a5;
  v11 = (v9[1] - *v9) >> 3;
  String::String(v15, v10);
  LODWORD(v11) = (*(*a2 + 112LL))(a2, v11, v15);
  String::~String(v15);
  if ( (v11 & 0x80000000) == 0 )
  {
    v12 = (v9[1] - *v9) >> 3;
    if ( v12 >= v11 )
    {
      if ( v12 > v11 )
        v9[1] = *v9 + 8LL * v11;
      if ( v11 <= 0 )
        goto LABEL_18;
    }
    else
    {
      std::vector<wendelstein::EmitterBurst>::__append(v9, v11 - v12);
      if ( v11 <= 0 )
      {
LABEL_18:
        (*(*a2 + 120LL))(a2);
        return;
      }
    }
    v13 = 0;
    v11 = v11;
    do
    {
      if ( ((*(*a2 + 128LL))(a2) & 1) != 0 )
      {
        v14 = *v9;
        DatabindObjectDef = wendelstein::EmitterBurst::getDatabindObjectDef();
        v16 = off_D7EDA0;
        v17 = 1;
        Databind::AbstractDatabindReflect::reflect(&v16, &v14[v13], a2, a3);
        (*(*a2 + 40LL))(a2);
      }
      --v11;
      ++v13;
    }
    while ( v11 );
    goto LABEL_18;
  }
  if ( v9[1] != *v9 )
    v9[1] = *v9;
}
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);
