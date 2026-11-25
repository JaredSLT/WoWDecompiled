
void __fastcall FT_Zone210_StoreCb10RowsOrErr3(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_1a8 [48];
  int local_e8 [48];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_14 = 0;
  local_28 = param_1;
  (*(code *)param_2[0xe])(0x10,&local_10);
  if ((0 < (int)local_10) && ((int)local_10 < 0x11)) {
    local_20 = *param_2;
    local_24 = param_2[2];
    local_18 = *(int *)(param_1 + 0x210);
    local_1c = 0;
    local_c = 0;
    if (local_10 != 0) {
      do {
        uVar4 = local_c;
        iVar5 = local_e8[local_c * 3 + 1];
        *param_2 = local_e8[local_c * 3] + -1;
        param_2[2] = iVar5 + 1;
        (*(code *)param_2[0xe])(4,&local_8);
        if (uVar4 == 0) {
          local_1c = local_8;
          local_14 = FT_Zone210_AllocRowsOrMismatch(local_8);
          if (local_14 != 0) goto LAB_007d1267;
          local_18 = *(int *)(param_1 + 0x210);
        }
        else if (local_8 != local_1c) goto LAB_007d1262;
        if (0 < local_8) {
          piVar3 = local_1a8;
          iVar5 = 0;
          do {
            iVar1 = *piVar3;
            param_2[2] = piVar3[1];
            *param_2 = iVar1;
            uVar2 = (*(code *)param_2[10])();
            *(undefined4 *)(*(int *)(local_18 + 0x18 + local_c * 4) + iVar5 * 4) = uVar2;
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 3;
            uVar4 = local_c;
          } while (iVar5 < local_8);
        }
        local_c = uVar4 + 1;
        param_1 = local_28;
      } while (uVar4 + 1 < local_10);
    }
    *param_2 = local_20;
    param_2[2] = local_24;
    param_2[3] = local_14;
    return;
  }
LAB_007d1262:
  local_14 = 3;
LAB_007d1267:
  param_2[3] = local_14;
  return;
}

