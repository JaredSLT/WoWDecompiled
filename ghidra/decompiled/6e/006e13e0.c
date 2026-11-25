
bool __thiscall
SpellHistory_PickLatestWindow(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  if (param_6 != (uint *)0x0) {
    *param_6 = 1;
  }
  if ((((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0xf4) != 0x4e && (*(int *)(iVar1 + 0xf4) != 0x2f)))) {
    local_24 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 0x274);
    if (param_3 != 0) {
      local_20 = 0;
      local_1c = 0;
      iVar2 = ItemStats_GetOrQuery(param_3,&local_20,0,0,0);
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 0x16c);
        iVar2 = 5;
        do {
          if ((piVar3[-0x14] == param_2) && (0 < *piVar3)) {
            local_24 = *piVar3;
          }
          piVar3 = piVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    uVar4 = *(uint *)(param_1 + 8);
    local_14 = iVar2;
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(uVar4 + 4)) {
      if (((*(int *)(uVar4 + 8) == param_2) && (*(int *)(uVar4 + 0xc) == param_3)) &&
         ((iVar6 = *(int *)(uVar4 + 0x14), iVar6 != 0 || (*(char *)(uVar4 + 0x24) != '\0')))) {
        if (*(char *)(uVar4 + 0x24) == '\0') {
          iVar7 = *(int *)(uVar4 + 0x10);
        }
        else {
          iVar7 = iVar2 + 1;
        }
        iVar7 = iVar6 + iVar7;
        if (-1 < iVar7 - local_14) {
          if (param_4 != (int *)0x0) {
            iVar5 = 1;
            if (*(char *)(uVar4 + 0x24) == '\0') {
              iVar5 = iVar6;
            }
            *param_4 = iVar5;
          }
          if (param_5 != (int *)0x0) {
            iVar6 = iVar2;
            if (*(char *)(uVar4 + 0x24) == '\0') {
              iVar6 = *(int *)(uVar4 + 0x10);
            }
            *param_5 = iVar6;
          }
          local_14 = iVar7;
          if ((param_6 != (uint *)0x0) && (*param_6 != 0)) {
            *param_6 = (uint)(*(char *)(uVar4 + 0x24) == '\0');
          }
        }
      }
      iVar6 = *(int *)(uVar4 + 0x18);
      if ((iVar6 < 0) || (DAT_00c0d868 < iVar6)) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(DAT_00c0d864 + iVar6 * 4);
      }
      if ((((iVar6 != 0) && (iVar6 == local_24)) ||
          ((iVar7 != 0 && ((*(byte *)(iVar7 + 4) & 2) != 0)))) &&
         (iVar6 = *(int *)(uVar4 + 0x20), iVar6 != 0)) {
        iVar7 = iVar2;
        if (*(char *)(uVar4 + 0x24) == '\0') {
          iVar7 = *(int *)(uVar4 + 0x1c);
        }
        iVar7 = iVar7 + iVar6;
        if (-1 < iVar7 - local_14) {
          if (param_4 != (int *)0x0) {
            *param_4 = iVar6;
          }
          if (param_5 != (int *)0x0) {
            iVar6 = iVar2;
            if (*(char *)(uVar4 + 0x24) == '\0') {
              iVar6 = *(int *)(uVar4 + 0x1c);
            }
            *param_5 = iVar6;
          }
          local_14 = iVar7;
          if ((param_6 != (uint *)0x0) && (*param_6 != 0)) {
            *param_6 = (uint)(*(char *)(uVar4 + 0x24) == '\0');
          }
        }
      }
      if (((*(int *)(uVar4 + 0x28) == iVar1) && (iVar6 = *(int *)(uVar4 + 0x2c), iVar6 != 0)) &&
         (iVar7 = *(int *)(uVar4 + 0x10) + iVar6, -1 < iVar7 - local_14)) {
        if (param_4 != (int *)0x0) {
          *param_4 = iVar6;
        }
        local_14 = iVar7;
        if (param_5 != (int *)0x0) {
          *param_5 = *(int *)(uVar4 + 0x10);
        }
      }
    }
    return local_14 != iVar2;
  }
  return false;
}

