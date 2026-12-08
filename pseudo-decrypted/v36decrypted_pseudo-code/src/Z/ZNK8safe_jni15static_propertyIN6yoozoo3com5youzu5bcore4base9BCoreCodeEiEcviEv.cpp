//
// Group: ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv
// Total functions: 2
//

//----- (00000000001826D0) ----------------------------------------------------
// attributes: thunk
int __fastcall ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(
        const safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreCode,int> *this)
{
  return __ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(this);
}

//----- (0000000000A762D4) ----------------------------------------------------
int __fastcall __ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(
        const safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreCode,int> *this)
{
  _jfieldID *fieldId; // x20
  jclass v3; // x21
  JNIEnv *v4; // x0
  JNIEnv *JniEnvEv; // x0
  jclass v7; // x1
  JNIEnv *v8; // x20

  fieldId = this->_fieldId;
  if ( fieldId )
  {
    v3 = yoozoo::com::youzu::bcore::base::BCoreCode::_s_class;
    if ( !yoozoo::com::youzu::bcore::base::BCoreCode::_s_class )
    {
LABEL_3:
      yoozoo::com::youzu::bcore::base::BCoreCode::_s_class = ___ZN8safe_jni9FindClassEPKc("com/youzu/bcore/base/BCoreCode");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v3 = yoozoo::com::youzu::bcore::base::BCoreCode::_s_class;
      fieldId = this->_fieldId;
    }
  }
  else
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = yoozoo::com::youzu::bcore::base::BCoreCode::_s_class;
    v8 = JniEnvEv;
    if ( !yoozoo::com::youzu::bcore::base::BCoreCode::_s_class )
    {
      yoozoo::com::youzu::bcore::base::BCoreCode::_s_class = ___ZN8safe_jni9FindClassEPKc("com/youzu/bcore/base/BCoreCode");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = yoozoo::com::youzu::bcore::base::BCoreCode::_s_class;
    }
    fieldId = v8->functions->GetStaticFieldID(v8, v7, this->fieldName, "I");
    this->_fieldId = fieldId;
    v3 = yoozoo::com::youzu::bcore::base::BCoreCode::_s_class;
    if ( !yoozoo::com::youzu::bcore::base::BCoreCode::_s_class )
      goto LABEL_3;
  }
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  return v4->functions->GetStaticIntField(v4, v3, fieldId);
}
