
int __fastcall FrameXML_NewSimpleTexture(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_24;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = CSimpleTexture_ConstructFullQuad(param_2,2,1);
  }
  local_8 = 0xffffffff;
  CSimpleTexture_LoadXmlName(param_1,param_3);
  (**(code **)(*(int *)(iVar1 + 0x24) + 8))(param_1,param_3);
  CLayoutFrame_SetAllPointsWhenUnset(param_1,param_3);
  ExceptionList = local_10;
  return iVar1;
}

