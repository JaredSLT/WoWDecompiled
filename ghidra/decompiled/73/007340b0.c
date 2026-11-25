
char * __fastcall zlib_deflate_longest_match(int param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint local_18;
  char *local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  local_c = *(uint *)(param_1 + 0x74);
  uVar3 = *(uint *)(param_1 + 100);
  pcVar6 = (char *)(*(int *)(param_1 + 0x30) + uVar3);
  pcVar5 = *(char **)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x24) - 0x106U < uVar3) {
    local_18 = (uVar3 - *(int *)(param_1 + 0x24)) + 0x106;
  }
  else {
    local_18 = 0;
  }
  pcVar2 = pcVar6 + 0x102;
  local_5 = pcVar6[(int)(pcVar5 + -1)];
  local_6 = pcVar6[(int)pcVar5];
  if (*(char **)(param_1 + 0x84) <= pcVar5) {
    local_c = local_c >> 2;
  }
  pcVar4 = *(char **)(param_1 + 0x6c);
  local_10 = *(char **)(param_1 + 0x88);
  if (pcVar4 < *(char **)(param_1 + 0x88)) {
    local_10 = pcVar4;
  }
  do {
    pcVar9 = (char *)(*(int *)(param_1 + 0x30) + param_2);
    if ((((pcVar9[(int)pcVar5] == local_6) && (pcVar9[(int)(pcVar5 + -1)] == local_5)) &&
        (*pcVar9 == *pcVar6)) && (pcVar9[1] == pcVar6[1])) {
      pcVar7 = pcVar6 + 2;
      pcVar9 = pcVar9 + 2;
      while (((((pcVar8 = pcVar7 + 1, pcVar7[1] == pcVar9[1] &&
                (pcVar8 = pcVar7 + 2, pcVar7[2] == pcVar9[2])) &&
               ((pcVar8 = pcVar7 + 3, pcVar7[3] == pcVar9[3] &&
                ((pcVar8 = pcVar7 + 4, pcVar7[4] == pcVar9[4] &&
                 (pcVar8 = pcVar7 + 5, pcVar7[5] == pcVar9[5])))))) &&
              (pcVar8 = pcVar7 + 6, pcVar7[6] == pcVar9[6])) &&
             (pcVar8 = pcVar7 + 7, pcVar7[7] == pcVar9[7]))) {
        pcVar1 = pcVar7 + 8;
        pcVar7 = pcVar7 + 8;
        pcVar9 = pcVar9 + 8;
        pcVar8 = pcVar7;
        if ((*pcVar1 != *pcVar9) || (pcVar2 <= pcVar7)) break;
      }
      pcVar9 = pcVar8 + (0x102 - (int)pcVar2);
      if ((int)pcVar5 < (int)pcVar9) {
        *(uint *)(param_1 + 0x68) = param_2;
        if ((int)local_10 <= (int)pcVar9) {
LAB_00734209:
          if (pcVar4 < pcVar9) {
            pcVar9 = pcVar4;
          }
          return pcVar9;
        }
        local_5 = pcVar6[(int)(pcVar8 + (0x101 - (int)pcVar2))];
        local_6 = pcVar6[(int)pcVar9];
        pcVar5 = pcVar9;
      }
    }
    pcVar9 = pcVar5;
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x38) + (*(uint *)(param_1 + 0x2c) & param_2) * 2);
    if ((param_2 <= local_18) || (local_c = local_c - 1, pcVar5 = pcVar9, local_c == 0))
    goto LAB_00734209;
  } while( true );
}

