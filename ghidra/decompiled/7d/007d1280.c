
void __fastcall FT_Zone210_StoreBracketPairsOrErr3(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_54 [12];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  undefined1 *local_8;
  
  local_18 = *(undefined4 *)(param_1 + 100);
  (*(code *)param_2[0xe])(4,&local_10);
  if ((local_10 < 1) || (4 < local_10)) {
LAB_007d13c4:
    iVar3 = 3;
  }
  else {
    local_20 = *param_2;
    local_24 = param_2[2];
    iVar3 = FT_Zone210_AllocRowsOrMismatch(local_10);
    if (iVar3 == 0) {
      local_14 = iVar3;
      iVar3 = 0;
      if (0 < local_10) {
        local_c = local_54;
        local_8 = (undefined1 *)(*(int *)(param_1 + 0x210) + 0x58);
        do {
          pcVar4 = (char *)*local_c;
          pcVar2 = (char *)local_c[1];
          iVar6 = 0;
          *param_2 = pcVar4;
          param_2[2] = pcVar2;
          if (pcVar2 <= pcVar4) goto LAB_007d13c4;
          do {
            if (*pcVar4 == '[') {
              iVar6 = iVar6 + 1;
            }
            pcVar4 = pcVar4 + 1;
          } while (pcVar4 < pcVar2);
          if ((iVar6 < 1) || (0x14 < iVar6)) goto LAB_007d13c4;
          piVar1 = (int *)(local_8 + 4);
          iVar3 = FT_Mem_AllocZero(piVar1);
          local_1c = iVar3;
          if (iVar3 != 0) goto LAB_007d13c9;
          iVar3 = 0;
          *(int *)(local_8 + 8) = *piVar1 + iVar6 * 4;
          *local_8 = (char)iVar6;
          if (0 < iVar6) {
            do {
              uVar5 = (*(code *)param_2[9])();
              *(undefined4 *)(*(int *)(local_8 + 4) + iVar3 * 4) = uVar5;
              uVar5 = (*(code *)param_2[10])();
              *(undefined4 *)(*(int *)(local_8 + 8) + iVar3 * 4) = uVar5;
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar6);
          }
          local_c = local_c + 3;
          local_14 = local_14 + 1;
          local_8 = local_8 + 0xc;
          iVar3 = local_1c;
        } while (local_14 < local_10);
      }
      *param_2 = local_20;
      param_2[2] = local_24;
      param_2[3] = iVar3;
      return;
    }
  }
LAB_007d13c9:
  param_2[3] = iVar3;
  return;
}

