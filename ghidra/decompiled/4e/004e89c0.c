
void Player_C_RecountLfgTypes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  uint local_10;
  int local_c;
  int *local_8;
  
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar8,uVar9);
  if (iVar3 != 0) {
    DAT_00bc7624 = *(int *)(*(int *)(iVar3 + 0x110) + 0x70);
    piVar6 = &DAT_00bc6f94;
    local_8 = &DAT_00bc6f18;
    local_10 = 0;
    do {
      iVar4 = DAT_00bc7624;
      if (local_10 != 0xc) {
        local_c = *piVar6;
        *local_8 = 0;
        iVar2 = DAT_00c0dd3c;
        if (local_c != 0) {
          piVar7 = (int *)piVar6[1];
          do {
            iVar1 = *piVar7;
            if ((((-1 < iVar1) && (iVar1 <= DAT_00c0db38)) &&
                (iVar1 = *(int *)(DAT_00c0db34 + iVar1 * 4), iVar1 != 0)) &&
               ((*(int *)(iVar1 + 0x28) <= iVar4 && (iVar4 <= *(int *)(iVar1 + 0x2c))))) {
              if (-1 < *(int *)(iVar1 + 0x34)) {
                iVar4 = *(int *)(*(int *)(iVar3 + 0x110) + 0x74);
                if ((iVar4 < 0) || (DAT_00c0dd40 < iVar4)) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = *(int *)(iVar2 + iVar4 * 4);
                }
                if ((*(byte *)(iVar5 + 0xc) & 4) == 0) {
                  if ((iVar4 < 0) || (DAT_00c0dd40 < iVar4)) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = *(int *)(iVar2 + iVar4 * 4);
                  }
                  iVar4 = (-(uint)((*(uint *)(iVar4 + 0xc) & 2) != 0) & 2) - 1;
                }
                else {
                  iVar4 = 0;
                }
                if (iVar4 != *(int *)(iVar1 + 0x34)) goto LAB_004e8ac5;
              }
              *local_8 = *local_8 + 1;
            }
LAB_004e8ac5:
            piVar7 = piVar7 + 1;
            local_c = local_c + -1;
            iVar4 = DAT_00bc7624;
          } while (local_c != 0);
        }
        CRT_qsort(piVar6[1],*piVar6,4,LfgDungeons_CmpLevelThenName);
      }
      local_10 = local_10 + 4;
      local_8 = local_8 + 1;
      piVar6 = piVar6 + 3;
    } while (local_10 < 0x18);
    FrameScript_SignalEvent();
  }
  return;
}

