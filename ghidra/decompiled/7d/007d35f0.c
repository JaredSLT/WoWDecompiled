
int __fastcall FontFace_CollectKPIndexPairsQsort(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int local_10;
  int *local_8;
  
  iVar6 = 0;
  local_8 = (int *)0x0;
  local_10 = FT_Stream_EnterFrame();
  if (local_10 == 0) {
    pcVar1 = *(char **)(param_2 + 0x20);
    iVar2 = *(int *)(param_2 + 0x24);
    pcVar7 = (char *)(iVar2 - 3);
    pcVar3 = pcVar1;
    if (pcVar1 < pcVar7) {
      do {
        if ((*pcVar3 == 'K') && (pcVar3[1] == 'P')) {
          iVar6 = iVar6 + 1;
        }
        pcVar3 = pcVar3 + 1;
      } while (pcVar3 < pcVar7);
      if (iVar6 != 0) {
        local_10 = FT_Mem_AllocZero(&local_8);
        if ((local_10 == 0) && (local_10 = FT_Mem_AllocZero(local_8 + 1), local_10 == 0)) {
          puVar5 = (undefined4 *)local_8[1];
          *local_8 = iVar6;
          *(int **)(param_1 + 0x1e4) = local_8;
          pcVar7 = pcVar1 + 2;
          do {
            if ((pcVar7[-2] == 'K') && (pcVar7[-1] == 'P')) {
              uVar4 = FontName_IndexTokenInTable118(param_1 + 0x84);
              *puVar5 = uVar4;
              uVar4 = FontName_IndexTokenInTable118(param_1 + 0x84);
              puVar5[1] = uVar4;
              uVar4 = ParseSignedIntCtypeDigit4();
              puVar5[2] = uVar4;
              puVar5[3] = 0;
              if (*pcVar7 != 'X') {
                uVar4 = ParseSignedIntCtypeDigit4();
                puVar5[3] = uVar4;
              }
              puVar5 = puVar5 + 4;
            }
            pcVar1 = pcVar7 + -1;
            pcVar7 = pcVar7 + 1;
          } while (pcVar1 < (char *)(iVar2 - 3U));
          CRT_qsort(local_8[1],iVar6,0x10,Sub_packed_pair_shl16);
          FT_Stream_ExitFrame();
          return 0;
        }
        FT_Mem_FreeAndClear();
      }
    }
    FT_Stream_ExitFrame();
  }
  return local_10;
}

