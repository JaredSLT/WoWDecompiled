
/* WARNING: Removing unreachable block (ram,0x00446f63) */
/* WARNING: Removing unreachable block (ram,0x004470ae) */
/* WARNING: Removing unreachable block (ram,0x004470d2) */
/* WARNING: Removing unreachable block (ram,0x004470d9) */

void __thiscall ProfileSECTION_ResizeSlotsAndDrain(int param_1,uint param_2)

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
  WowIni_InitLinkSentinel();
  WowIni_InitLinkSentinel();
  WowIni_InitLinkSentinel();
  local_c = 0;
  if (iVar5 != -1) {
    iVar7 = 0;
    piVar4 = (int *)0x0;
    do {
      while ((uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 8 + iVar7), (uVar2 & 1) == 0 &&
             (uVar2 != 0))) {
        piVar1 = (int *)(uVar2 + 4);
        if (*piVar1 != 0) {
          ProfileInternal_SECTION_UnlinkNode();
          piVar4 = local_18;
        }
        *piVar1 = (int)piVar4;
        *(int *)(uVar2 + 8) = piVar4[1];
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
    TSExplicitList_ProfileSECTION_Grow(param_2 - uVar2,1);
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 < param_2) {
      iVar5 = uVar2 * 0xc;
      iVar7 = param_2 - uVar2;
      do {
        if (*(int *)(param_1 + 0x1c) + iVar5 != 0) {
          InitLaterStride0cLinkDddd();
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
        ProfileInternal_SECTION_UnlinkDtor(0);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 0x18));
    }
  }
  *(uint *)(param_1 + 0x18) = param_2;
  if (param_2 != 0) {
    iVar5 = 0;
    do {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5);
      if (*(int *)(*(int *)(param_1 + 0x1c) + iVar5) != 4) {
        while ((uVar2 = puVar6[2], (uVar2 & 1) == 0 && (uVar2 != 0))) {
          ProfileSECTION_LinkFromOffset(uVar2);
          ProfileInternal_SECTION_UnlinkNode();
        }
        *puVar6 = 4;
        WowIni_InitLinkSentinel();
      }
      iVar5 = iVar5 + 0xc;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  *(uint *)(param_1 + 0x24) = uVar3 - 1;
  TSExplicitList_ProfileSECTION_DrainAndUnlink();
  return;
}

