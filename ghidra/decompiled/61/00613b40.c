
void __fastcall UnitVis_DtorClearModelsMissilesLinks(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_8;
  
  *param_1 = &PTR_FUN_00803640;
  CMapLight_ReleaseAndClearFieldE0();
  if (param_1[0x36] != 0) {
    M2Model_StoreCallbackAndRun(0,0);
    UnitModel_StoreFields70And78(0,0,0);
    CEffect_StoreTriple1f4(0,0,0);
    M2Model_Release();
    param_1[0x36] = 0;
  }
  if (param_1[0x37] != 0) {
    M2Model_StoreCallbackAndRun(0,0);
    UnitModel_StoreFields70And78(0,0,0);
    CEffect_StoreTriple1f4(0,0,0);
    M2Model_Release();
    param_1[0x37] = 0;
  }
  Unit_C_FreeMissilesAtAc();
  Unit_C_FreeMissilesAtB0();
  CEffect_DrainListAtB4();
  local_8 = 6;
  piVar5 = param_1 + 0x25;
  do {
    piVar4 = piVar5 + -3;
    while (((piVar5[-2] & 1U) == 0 && (piVar5[-2] != 0))) {
      ObjUsage_UnlinkMirrorNode();
    }
    if (*piVar4 != 0) {
      piVar3 = (int *)CMirrorHandler_LinkOffset(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar5[-2];
      *piVar4 = 0;
      piVar5[-2] = 0;
    }
    local_8 = local_8 + -1;
    piVar5 = piVar4;
  } while (local_8 != 0);
  iVar1 = param_1[0x10];
  piVar5 = param_1 + 0x10;
  if (iVar1 != 0) {
    uVar2 = param_1[0x11];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = param_1[0x11];
    *piVar5 = 0;
    param_1[0x11] = 0;
  }
  iVar1 = param_1[0xe];
  piVar5 = param_1 + 0xe;
  if (iVar1 != 0) {
    uVar2 = param_1[0xf];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = param_1[0xf];
    *piVar5 = 0;
    param_1[0xf] = 0;
  }
  piVar5 = param_1 + 9;
  if (param_1[9] != 0) {
    piVar4 = (int *)CGObject_C_LinkOffset(0xffffffff);
    *piVar4 = *piVar5;
    *(undefined4 *)(*piVar5 + 4) = param_1[10];
    *piVar5 = 0;
    param_1[10] = 0;
  }
  iVar1 = param_1[7];
  piVar5 = param_1 + 7;
  if (iVar1 != 0) {
    uVar2 = param_1[8];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = param_1[8];
    *piVar5 = 0;
    param_1[8] = 0;
  }
  return;
}

