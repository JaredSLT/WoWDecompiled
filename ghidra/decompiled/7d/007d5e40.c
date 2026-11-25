
void __fastcall Fill_row_byte_pitch_3e0(int param_1,int param_2,short *param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int local_8;
  
  iVar3 = *(int *)(param_4 + 0x3e0);
  iVar5 = *(int *)(param_4 + 0x3e4) - iVar3 * param_1;
  if (-1 < iVar3) {
    iVar5 = iVar5 + (*(int *)(param_4 + 0x3d8) + -1) * iVar3;
  }
  local_8 = param_2;
  if (0 < param_2) {
    do {
      cVar1 = (char)param_3[2];
      if (cVar1 != '\0') {
        uVar2 = param_3[1];
        pcVar6 = (char *)(*param_3 + iVar5);
        for (uVar4 = (uint)(uVar2 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
          *(uint *)pcVar6 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1));
          pcVar6 = pcVar6 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        }
      }
      param_3 = param_3 + 3;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

