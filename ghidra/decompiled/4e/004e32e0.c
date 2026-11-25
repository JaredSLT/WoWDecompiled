
void __fastcall ItemTextFrame_SetGuid(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  
  if (param_2 == 0) {
    if (*param_1 == 0 && param_1[1] == 0) goto LAB_004e333b;
    if ((*param_1 == DAT_00bc3fa0) && (param_1[1] == DAT_00bc3fa4)) {
      GameUI_EndInteractGuid();
      FrameScript_SignalEvent();
      return;
    }
  }
  else {
LAB_004e333b:
    if ((*param_1 == DAT_00bc3fa0) && (param_1[1] == DAT_00bc3fa4)) goto LAB_004e33b0;
  }
  GameUI_EndInteractGuid();
  DAT_00bc3fa0 = *param_1;
  DAT_00bc3fa4 = param_1[1];
  DAT_00bc3fbc = (int *)0x0;
  DAT_00bc3fc4 = 0;
  *DAT_00bc3fd0 = 0;
  DAT_00bc3fd0[1] = 0;
  DAT_00bc3fe8 = 0;
  if (DAT_00bc3fa0 == 0 && DAT_00bc3fa4 == 0) {
    FrameScript_SignalEvent();
    return;
  }
LAB_004e33b0:
  piVar1 = (int *)TheTypedLookup(*param_1,param_1[1],0x61);
  if (piVar1 == (int *)0x0) {
    DAT_00bc3fa0 = 0;
    DAT_00bc3fa4 = 0;
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x74))(ItemTextFrame_SetGuidOnMatch);
  if ((*(uint *)(piVar1[2] + 8) >> 1 & 1) == 0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = *(int **)(piVar1[0x45] + 0x9c);
  }
  if ((iVar2 != 0) || (local_14 != (int *)0x0)) {
    *DAT_00bc3fd0 = iVar2;
    DAT_00bc3fbc = local_14;
    if (iVar2 == 0) {
      local_20 = *(int *)piVar1[2];
      local_1c = ((int *)piVar1[2])[1];
      iVar2 = ItemTextCache_FindOrRequest(local_14,&local_20,ItemTextFrame_SetGuidOnMatch,0,0);
    }
    else {
      local_20 = *(int *)piVar1[2];
      local_1c = ((int *)piVar1[2])[1];
      iVar2 = PageText_GetOrQuery(DAT_00bc3fd0[DAT_00bc3fc4],&local_20,ItemTextFrame_SetGuidOnMatch,0,0);
    }
    if (iVar2 != 0) {
      GameUI_SetInteractGuid(DAT_00bc3f90);
      FrameScript_SignalEvent();
      if ((((*(uint *)(piVar1[2] + 8) >> 1 & 1) == 0) || (local_14 != (int *)0x0)) ||
         ((*(byte *)(piVar1[0x45] + 0x3c) & 2) != 0)) {
        ItemTextFrame_Load8000();
      }
      else {
        uVar7 = 0x90;
        uVar6 = TheActivePlayerGetter(0x90);
        local_18 = TheTypedLookup(uVar6,uVar7);
        if (local_18 != 0) {
          piVar3 = (int *)TheTypedLookup(*(undefined4 *)(piVar1[0x45] + 8),
                                         *(undefined4 *)(piVar1[0x45] + 0xc),0x83);
          if (piVar3 != (int *)0x0) {
            local_20 = *(int *)piVar1[2];
            local_1c = ((int *)piVar1[2])[1];
            puVar4 = (uint *)(**(code **)(*piVar3 + 0x10))();
            uVar5 = 0;
            if (*puVar4 != 0) {
              local_14 = (int *)puVar4[1];
              while ((*local_14 != local_20 || (local_14[1] != local_1c))) {
                uVar5 = uVar5 + 1;
                local_14 = local_14 + 2;
                if (*puVar4 <= uVar5) {
                  return;
                }
              }
              if (-1 < (int)uVar5) {
                Player_C_SendReadItemInBag(*(undefined4 *)(piVar1[0x45] + 8),*(undefined4 *)(piVar1[0x45] + 0xc),
                             uVar5);
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}

