
int __fastcall FrameXML_NewSimpleFontString(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = CSimpleFontString_Construct(param_2,2,1);
  }
  local_8 = 0xffffffff;
  CSimpleFontString_LoadXmlName(param_1,param_3);
  (**(code **)(*(int *)(iVar1 + 0x24) + 8))(param_1,param_3);
  CLayoutFrame_SetPointFromFlags(param_1,param_3);
  ExceptionList = local_10;
  return iVar1;
}

