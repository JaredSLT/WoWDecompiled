
void __fastcall CopyArg_Into_c7d308_At_c7cfe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_8;
  
  iVar2 = DAT_00c7cfe0;
  iVar3 = DAT_00c7cfe0 * 0xfc;
  puVar4 = (undefined4 *)(&DAT_00c7d308 + iVar3);
  if (puVar4 != param_1) {
    iVar5 = (int)param_1 - (int)puVar4;
    local_8 = 6;
    do {
      puVar1 = (undefined4 *)(iVar5 + (int)puVar4);
      *puVar4 = *puVar1;
      puVar4[1] = puVar1[1];
      puVar4[2] = puVar1[2];
      puVar4[3] = puVar1[3];
      puVar4 = puVar4 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    puVar4 = (undefined4 *)(&DAT_00c7d368 + iVar3);
    local_8 = 8;
    do {
      puVar1 = (undefined4 *)((int)puVar4 + iVar5);
      *puVar4 = *puVar1;
      puVar4[1] = puVar1[1];
      puVar4[2] = puVar1[2];
      puVar4 = puVar4 + 3;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    (&DAT_00c7d3c8)[iVar2 * 0x3f] = param_1[0x30];
    (&DAT_00c7d3cc)[iVar2 * 0x3f] = param_1[0x31];
    (&DAT_00c7d3d0)[iVar2 * 0x3f] = param_1[0x32];
    (&DAT_00c7d3d4)[iVar2 * 0x3f] = param_1[0x33];
    (&DAT_00c7d3d8)[iVar2 * 0x3f] = param_1[0x34];
    (&DAT_00c7d3dc)[iVar2 * 0x3f] = param_1[0x35];
    (&DAT_00c7d3e0)[iVar2 * 0x3f] = param_1[0x36];
    (&DAT_00c7d3e4)[iVar2 * 0x3f] = param_1[0x37];
    (&DAT_00c7d3e8)[iVar2 * 0x3f] = param_1[0x38];
    *(undefined4 *)(&DAT_00c7d3ec + iVar3) = param_1[0x39];
    *(undefined4 *)(&DAT_00c7d3f0 + iVar3) = param_1[0x3a];
    *(undefined4 *)(&DAT_00c7d3f4 + iVar3) = param_1[0x3b];
    *(undefined4 *)(&DAT_00c7d3f8 + iVar3) = param_1[0x3c];
  }
  return;
}

