
void __thiscall Player_C_FillGuildTabardEmblem(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  iVar1 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(param_2 + 0xe68) + 0xc),&local_18,0,0,0);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x2e4) != -1)) && (*(int *)(iVar1 + 0x2e8) != -1)) &&
     (((*(int *)(iVar1 + 0x2ec) != -1 && (*(int *)(iVar1 + 0x2f0) != -1)) &&
      (*(int *)(iVar1 + 0x2f4) != -1)))) {
    *(int *)(param_1 + 0x3f8) = *(int *)(iVar1 + 0x2e4);
    *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(iVar1 + 0x2e8);
    *(undefined4 *)(param_1 + 0x400) = *(undefined4 *)(iVar1 + 0x2ec);
    *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(iVar1 + 0x2f0);
    *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(iVar1 + 0x2f4);
    Player_C_ApplyGuildTabard();
    return;
  }
  CRndSeed__SetSeed(0);
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  CRndSeed__SetSeed(uVar2);
  puVar3 = &DAT_00808220;
  puVar4 = (undefined4 *)(param_1 + 0x3f8);
  do {
    local_14 = *puVar3;
    CRandom__uint32();
    uVar2 = GuildTabardEmblem_MulHiU32();
    *puVar4 = uVar2;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)puVar3 < 0x808234);
  Player_C_ApplyGuildTabard();
  return;
}

