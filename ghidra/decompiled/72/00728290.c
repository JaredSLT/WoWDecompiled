
undefined4 __fastcall pcre_equal_bytes(int param_1,byte *param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(*(int *)(*(int *)(param_4 + 8) + param_1 * 4) + *(int *)(param_4 + 0x40));
  if (param_3 <= *(int *)(param_4 + 0x44) - (int)param_2) {
    if ((param_5 & 1) == 0) {
      do {
        if (param_3 < 1) {
          return 1;
        }
        bVar1 = *param_2;
        bVar2 = *pbVar3;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar2 == bVar1);
    }
    else {
      if (param_3 < 1) {
        return 1;
      }
      while( true ) {
        bVar1 = *param_2;
        bVar2 = *pbVar3;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        pbVar3 = pbVar3 + 1;
        if (*(char *)((uint)bVar2 + *(int *)(param_4 + 0x14)) !=
            *(char *)((uint)bVar1 + *(int *)(param_4 + 0x14))) break;
        if (param_3 < 1) {
          return 1;
        }
      }
    }
  }
  return 0;
}

