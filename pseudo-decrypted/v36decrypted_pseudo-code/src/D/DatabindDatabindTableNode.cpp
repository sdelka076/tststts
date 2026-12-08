//
// Group: DatabindDatabindTableNode
// Total functions: 3
//

//----- (00000000009BBBC0) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTableNode::isDirty(__int64 a1)
{
  char v1; // w19
  _QWORD *v2; // x21
  _QWORD *v3; // x20
  char v4; // w0
  _QWORD *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  _QWORD *v8; // t1

  if ( *(a1 + 88) )
  {
    v1 = 1;
  }
  else
  {
    v2 = *(a1 + 40);
    v3 = (a1 + 48);
    if ( v2 == (a1 + 48) )
    {
      v1 = 0;
    }
    else
    {
      v1 = 0;
      do
      {
        v4 = (*(*v2[7] + 136LL))(v2[7]);
        v5 = v2[1];
        v1 |= v4;
        if ( v5 )
        {
          do
          {
            v2 = v5;
            v5 = *v5;
          }
          while ( v5 );
        }
        else
        {
          v6 = (v2 + 2);
          if ( *v2[2] == v2 )
          {
            v2 = v2[2];
          }
          else
          {
            do
            {
              v7 = *v6;
              v8 = *(*v6 + 16LL);
              v6 = *v6 + 16LL;
              v2 = v8;
            }
            while ( *v8 != v7 );
          }
        }
      }
      while ( v2 != v3 );
    }
  }
  return v1 & 1;
}

//----- (00000000009C9F0C) ----------------------------------------------------
__int64 Databind::DatabindTableNode::isTable()
{
  return 1;
}

//----- (0000000000A6C17C) ----------------------------------------------------
char *__usercall Databind::DatabindTableNode::getChildrenNamePrefix@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12491);
}
