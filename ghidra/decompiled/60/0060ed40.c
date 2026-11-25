
void __thiscall
Unit_C_PlayKitAttachment(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,uint *param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2d42,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CEffect_ClearToDefaults();
  }
  *(undefined4 *)(iVar2 + 0x58) = param_3;
  puVar1 = *(undefined4 **)(param_1 + 8);
  local_18 = *puVar1;
  local_14 = puVar1[1];
  local_20 = *puVar1;
  local_1c = puVar1[1];
  CEffect_AddEffect(param_2,param_4,param_5,param_6,&local_20,&local_18,*param_7,param_8);
  CEffect_DecRefAt84();
  *param_7 = *param_7 & 0xffffffee | 0x400;
  return;
}

