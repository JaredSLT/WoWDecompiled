
int __fastcall T1_LoadOneCharstring_Decrypt10ea_Call5d4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar2 + 0x68);
  iVar3 = FT_Stream_Seek();
  if ((iVar3 == 0) && (iVar3 = FT_Stream_EnterFrame(), iVar3 == 0)) {
    local_8 = *(int *)(iVar4 + 0x20);
    iVar4 = ReadBeUint_Advance();
    iVar5 = ReadBeUint_Advance();
    local_8 = local_8 + *(int *)(iVar2 + 0x120);
    iVar6 = ReadBeUint_Advance();
    iVar6 = iVar6 - iVar5;
    FT_Stream_ExitFrame();
    if (iVar6 != 0) {
      puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x13c) + iVar4 * 8);
      *(undefined4 *)(param_1 + 0x560) = *puVar1;
      *(undefined4 *)(param_1 + 0x564) = puVar1[1];
      *(undefined4 *)(param_1 + 0x568) = 0;
      iVar4 = iVar4 * 0xf8 + *(int *)(iVar2 + 0x130);
      iVar2 = *(int *)(iVar4 + 4);
      *(undefined4 *)(param_1 + 0x56c) = *(undefined4 *)(iVar4 + 0xd4);
      *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(iVar4 + 0xd8);
      *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(iVar4 + 0xdc);
      *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(iVar4 + 0xe0);
      *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(iVar4 + 0xe4);
      *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(iVar4 + 0xe8);
      iVar3 = FT_Mem_AllocZero(&local_8);
      if (iVar3 == 0) {
        iVar4 = Stream_CopyFromOffsetOrErr55(local_8,iVar6);
        if (iVar4 == 0) {
          MixBytes_XorHiSeed_Add58bf(0x10ea);
          iVar4 = (**(code **)(param_1 + 0x5d4))(iVar6 - iVar2);
        }
        FT_Mem_FreeAndClear();
        return iVar4;
      }
    }
  }
  return iVar3;
}

