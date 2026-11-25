
void __thiscall CopyRecordDwordBlocks(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 6;
    puVar2 = param_1;
    do {
      puVar1 = (undefined4 *)(((int)param_2 - (int)param_1) + (int)puVar2);
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2 = puVar2 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    puVar2 = param_1 + 0x18;
    local_8 = 8;
    do {
      puVar1 = (undefined4 *)((int)puVar2 + ((int)param_2 - (int)param_1));
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2 = puVar2 + 3;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    param_1[0x30] = param_2[0x30];
    param_1[0x31] = param_2[0x31];
    param_1[0x32] = param_2[0x32];
    param_1[0x33] = param_2[0x33];
    param_1[0x34] = param_2[0x34];
    param_1[0x35] = param_2[0x35];
    param_1[0x36] = param_2[0x36];
    param_1[0x37] = param_2[0x37];
    param_1[0x38] = param_2[0x38];
    param_1[0x39] = param_2[0x39];
    param_1[0x3a] = param_2[0x3a];
    param_1[0x3b] = param_2[0x3b];
    param_1[0x3c] = param_2[0x3c];
  }
  return;
}

