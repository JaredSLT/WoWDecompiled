
/* WARNING: Removing unreachable block (ram,0x00696c4b) */
/* WARNING: Removing unreachable block (ram,0x00696d9c) */
/* WARNING: Removing unreachable block (ram,0x00696dc1) */
/* WARNING: Removing unreachable block (ram,0x00696dc8) */

void __thiscall CMapObjDef_ResizeHashToCount(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *local_18;
  uint local_c;
  
  uVar3 = param_2;
  iVar5 = *(int *)(param_1 + 0x24);
  local_18 = (int *)0x0;
  SentinelLink_SelfOr1_For80Pools();
  SentinelLink_SelfOr1_For80Pools();
  SentinelLink_SelfOr1_For80Pools();
  iVar7 = 0;
  local_c = 0;
  if (iVar5 != -1) {
    piVar4 = (int *)0x0;
    do {
      while ((uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 8 + iVar7), (uVar2 & 1) == 0 &&
             (uVar2 != 0))) {
        piVar1 = (int *)(uVar2 + 0x80);
        if (*piVar1 != 0) {
          CMapObjDef_UnlinkNodeIfLinked();
          piVar4 = local_18;
        }
        *piVar1 = (int)piVar4;
        *(int *)(uVar2 + 0x84) = piVar4[1];
        piVar4[1] = uVar2;
        piVar4 = piVar1;
        local_18 = piVar1;
      }
      local_c = local_c + 1;
      iVar7 = iVar7 + 0xc;
    } while (local_c < iVar5 + 1U);
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 < param_2) {
    TSExplicitList_CMapObjDef_Grow(param_2 - uVar2,1);
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 < param_2) {
      iVar5 = uVar2 * 0xc;
      iVar7 = param_2 - uVar2;
      do {
        if (*(int *)(param_1 + 0x1c) + iVar5 != 0) {
          Code_8bc18d50_7();
        }
        iVar5 = iVar5 + 0xc;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  else {
    uVar8 = param_2;
    if (param_2 < uVar2) {
      do {
        CMapObjDef_NodeUnlinkDeletingDtor(0);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 0x18));
    }
  }
  *(uint *)(param_1 + 0x18) = param_2;
  if (param_2 != 0) {
    iVar5 = 0;
    do {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5);
      if (*(int *)(*(int *)(param_1 + 0x1c) + iVar5) != 0x80) {
        while ((uVar2 = puVar6[2], (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_CMapObjDef_ResolveLink(uVar2);
          CMapObjDef_UnlinkNodeIfLinked();
        }
        *puVar6 = 0x80;
        SentinelLink_SelfOr1_For80Pools();
      }
      iVar5 = iVar5 + 0xc;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(uint *)(param_1 + 0x24) = uVar3 - 1;
  TSExplicitList_CMapObjDef_UnlinkHead();
  return;
}

