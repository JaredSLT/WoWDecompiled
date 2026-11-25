
void __fastcall TSExplicitList_CStringRep_DualVtableDtor(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_c;
  
  *param_1 = &PTR_FUN_0080132c;
  param_1[4] = 0;
  while ((uVar3 = param_1[3], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    TSExplicitList_CStringRep_NodeOrSentinel(uVar3);
    TSExplicitList_CStringRep_Unlink();
  }
  if (param_1[6] != 0) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar4 + param_1[7] + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (**(code **)*param_1)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar3 < (uint)param_1[6]);
  }
  *param_1 = &PTR_FUN_0080133c;
  param_1[4] = 0;
  while ((uVar3 = param_1[3], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    TSExplicitList_CStringRep_NodeOrSentinel(uVar3);
    TSExplicitList_CStringRep_Unlink();
  }
  iVar4 = 0;
  local_c = 0;
  if (param_1[6] != 0) {
    do {
      iVar2 = param_1[7];
      while ((uVar3 = *(uint *)(iVar2 + iVar4 + 8), (uVar3 & 1) == 0 && (uVar3 != 0))) {
        TSExplicitList_CStringRep_NodeOrSentinel(uVar3);
        TSExplicitList_CStringRep_Unlink();
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0xc;
    } while (local_c < (uint)param_1[6]);
  }
  uVar3 = 0;
  if (param_1[6] != 0) {
    do {
      TSExplicitList_CStringRep_UnlinkAll();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[6]);
  }
  if (param_1[7] != 0) {
    SMem3_FreeLockedAlways1(param_1[7],s___AV__TSExplicitList_VCStringRep_00832c70,0xfffffffe,0);
  }
  while (((param_1[3] & 1) == 0 && (param_1[3] != 0))) {
    TSExplicitList_CStringRep_Unlink();
  }
  TSExplicitList_CStringRep_Unlink();
  return;
}

