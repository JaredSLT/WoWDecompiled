
void __fastcall Object_C_ActivateAlreadyActive(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((param_1[0x37] == 0) && (param_1[0x36] == 0)) &&
     (iVar2 = (**(code **)(*param_1 + 0x28))(), iVar2 != 0)) {
    uVar4 = 0;
    uVar3 = (**(code **)(*param_1 + 0x28))(0);
    uVar3 = M2Scene_CreateModel(uVar3,uVar4);
    UnitVis_SetModelAtD8(uVar3);
    M2Model_Release();
  }
  iVar2 = ObjectMgr_GetDwordAtC8();
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)param_1[2];
    if (param_1[0x38] != 0) {
      HText_FormatOrError57(1,2,s_OBJECTALREADYACTIVE_0x_016I64X_0086127c,*puVar1,puVar1[1]);
      return;
    }
    uVar3 = 0;
    if (((uint)puVar1[2] >> 5 & 1) == 0) {
      if (((uint)puVar1[2] >> 6 & 1) != 0) {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 0xb;
    }
    iVar2 = WEntity_InitSentinelTimesAndFlag8000(0,*puVar1,puVar1[1],0,uVar3);
    param_1[0x38] = iVar2;
    UnitVis_ComposeModelMatrixAt30(0);
  }
  return;
}

