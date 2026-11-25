
undefined4 __fastcall Copy_cstr_field19c_slot_ret0(int param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = *(char **)(*(int *)(param_1 + 0x19c) + param_2 * 4);
  if (param_4 != 0) {
    uVar2 = 0xffffffff;
    pcVar5 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2 - 1;
    if (param_4 <= uVar2) {
      uVar2 = param_4 - 1;
    }
    pcVar5 = param_3;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    param_3[uVar2] = '\0';
  }
  return 0;
}

