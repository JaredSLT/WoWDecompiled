
bool CScriptRegion_IsObjectTypeRegion(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(param_1,PTR_s_Region_00878870,0x7fffffff);
  return iVar1 == 0;
}

