
void __fastcall FT_Zone210_CopySlashStringsOrErr3(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_50 [12];
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_14 = param_2;
  (**(code **)(param_2 + 0x38))(4,&local_10);
  if ((local_10 < 1) || (4 < local_10)) {
    local_18 = 3;
  }
  else {
    local_18 = FT_Zone210_AllocRowsOrMismatch(local_10);
    if (local_18 == 0) {
      local_1c = *(undefined4 *)(param_1 + 100);
      if (0 < local_10) {
        piVar3 = local_50;
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x210) + 8);
        local_c = piVar3;
        local_8 = puVar5;
        do {
          local_c = piVar3;
          local_8 = puVar5;
          if (*(char *)*piVar3 == '/') {
            *piVar3 = (int)((char *)*piVar3 + 1);
          }
          uVar2 = piVar3[1] - *piVar3;
          if ((int)uVar2 < 1) {
            *(undefined4 *)(local_14 + 0xc) = 3;
            return;
          }
          local_20 = FT_Mem_AllocZero(puVar5);
          if (local_20 != 0) {
            *(int *)(local_14 + 0xc) = local_20;
            return;
          }
          puVar5 = (undefined4 *)*puVar5;
          puVar4 = (undefined4 *)*piVar3;
          puVar6 = puVar5;
          for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar6 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          *(undefined1 *)((int)puVar5 + uVar2) = 0;
          local_18 = local_18 + 1;
          puVar5 = local_8 + 1;
          piVar3 = local_c + 3;
          local_8 = puVar5;
          local_c = piVar3;
        } while (local_18 < local_10);
        *(undefined4 *)(local_14 + 0xc) = 0;
        return;
      }
    }
  }
  *(int *)(param_2 + 0xc) = local_18;
  return;
}

