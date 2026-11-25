
char * __fastcall FormatGroupedInt64(char *param_1,uint param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  longlong lVar6;
  char local_30;
  char local_2f [31];
  char *local_10;
  int local_c;
  uint local_8;
  
  lVar6 = CONCAT44(param_4,param_3);
  local_8 = param_2;
  local_10 = param_1;
  if (0x20 < param_2) {
    local_8 = 0x20;
  }
  local_c = 0;
  pcVar3 = &local_30;
  if (param_3 == 0 && param_4 == 0) {
    local_30 = '0';
    pcVar5 = local_2f;
  }
  else {
    do {
      if (local_2f + (local_8 - 2) <= pcVar3) {
        uVar4 = local_8 - 1 >> 2;
        pcVar3 = local_10;
        while (uVar4 != 0) {
          uVar4 = uVar4 - 1;
          builtin_strncpy(pcVar3,"****",4);
          pcVar3 = pcVar3 + 4;
        }
        for (uVar4 = local_8 - 1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar3 = '*';
          pcVar3 = pcVar3 + 1;
        }
        local_10[local_8 - 1] = '\0';
        return local_10;
      }
      cVar2 = __allrem(lVar6,10,0);
      *pcVar3 = cVar2 + '0';
      pcVar5 = pcVar3 + 1;
      lVar6 = __alldiv(lVar6,10,0);
      local_c = local_c + 1;
      if (local_c == 3) {
        if (lVar6 == 0) break;
        *pcVar5 = ',';
        pcVar5 = pcVar3 + 2;
        local_c = 0;
      }
      pcVar3 = pcVar5;
    } while (lVar6 != 0);
  }
  pcVar3 = local_10;
  if (&local_30 <= pcVar5) {
    do {
      pcVar1 = pcVar5 + -1;
      pcVar5 = pcVar5 + -1;
      *pcVar3 = *pcVar1;
      pcVar3 = pcVar3 + 1;
    } while (&local_30 <= pcVar5);
  }
  *pcVar3 = '\0';
  return local_10;
}

