
char * __fastcall FT_CopyNameOrAllocIfIndexLe186(undefined4 param_1,uint param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *local_8;
  
  if (0x186 < param_2) {
    pcVar2 = (char *)FT_CopyIndexedFrameAsCString();
    return pcVar2;
  }
  local_8 = (char *)0x0;
  pcVar2 = (char *)(**(code **)(param_3 + 0x10))();
  if (pcVar2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    iVar3 = FT_Mem_AllocZero(&local_8);
    if (iVar3 == 0) {
      pcVar6 = local_8;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar6 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar6 = pcVar6 + 1;
      }
      local_8[uVar4] = '\0';
    }
  }
  return local_8;
}

