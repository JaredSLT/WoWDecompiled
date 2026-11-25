
void __fastcall Bitmap_CropBlankMargins(int *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int local_8;
  
  iVar6 = *param_1;
  iVar1 = param_1[2];
  iVar10 = 0;
  pcVar2 = (char *)param_1[3];
  if (iVar6 < 1) {
LAB_007d9a9a:
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    *(undefined1 *)((int)param_1 + 0x12) = 1;
    return;
  }
  do {
    pcVar11 = pcVar2 + iVar1;
    for (; pcVar2 < pcVar11; pcVar2 = pcVar2 + 1) {
      if (*pcVar2 != '\0') {
        if (iVar6 <= iVar10) goto LAB_007d9a9a;
        if (0 < iVar10) {
          iVar6 = iVar6 - iVar10;
          Crt_Memmove_Alt(param_1[3],iVar10 * iVar1 + param_1[3],iVar6 * iVar1);
          cVar9 = (char)iVar10;
          *param_2 = *param_2 - cVar9;
          param_2[6] = param_2[6] - cVar9;
          param_2[3] = param_2[3] - cVar9;
          *param_1 = *param_1 - iVar10;
        }
        pcVar2 = (char *)((iVar6 + -1) * iVar1 + param_1[3]);
        local_8 = 0;
        if (iVar6 < 1) goto LAB_007d9b43;
        pcVar11 = pcVar2 + iVar1;
        pcVar3 = pcVar2;
        goto joined_r0x007d9b14;
      }
    }
    iVar10 = iVar10 + 1;
    pcVar2 = pcVar11;
    if (iVar6 <= iVar10) {
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
      *(undefined1 *)((int)param_1 + 0x12) = 1;
      return;
    }
  } while( true );
joined_r0x007d9b14:
  if (pcVar2 < pcVar11) {
    if (*pcVar2 != '\0') goto LAB_007d9b2f;
    pcVar2 = pcVar2 + 1;
    goto joined_r0x007d9b14;
  }
  pcVar2 = pcVar3 + -iVar1;
  pcVar11 = pcVar11 + -iVar1;
  local_8 = local_8 + 1;
  pcVar3 = pcVar2;
  if (iVar6 <= local_8) {
LAB_007d9b2f:
    if (0 < local_8) {
      *param_2 = *param_2 - (char)local_8;
      iVar6 = iVar6 - local_8;
      *param_1 = *param_1 - local_8;
    }
LAB_007d9b43:
    iVar6 = iVar1 * iVar6;
    do {
      pbVar12 = (byte *)param_1[3];
      for (pbVar4 = pbVar12; pbVar4 < pbVar12 + iVar6; pbVar4 = pbVar4 + iVar1) {
        if ((*pbVar4 & 0x80) != 0) goto LAB_007d9bee;
      }
      pbVar4 = pbVar12 + iVar6;
      for (; pbVar12 < pbVar4; pbVar12 = pbVar12 + iVar1) {
        bVar7 = *pbVar12 << 1;
        pbVar5 = pbVar12;
        if (8 < param_1[1]) {
          local_8 = (param_1[1] - 9U >> 3) + 1;
          bVar8 = bVar7;
          do {
            bVar7 = pbVar5[1] << 1;
            *pbVar5 = pbVar5[1] >> 7 | bVar8;
            pbVar5 = pbVar5 + 1;
            local_8 = local_8 + -1;
            bVar8 = bVar7;
          } while (local_8 != 0);
        }
        *pbVar5 = bVar7;
      }
      param_1[1] = param_1[1] + -1;
      param_2[2] = param_2[2] + '\x01';
      param_2[5] = param_2[5] + '\x01';
      param_2[1] = param_2[1] + -1;
    } while (0 < param_1[1]);
LAB_007d9bee:
    iVar10 = param_1[1];
    do {
      iVar10 = iVar10 + -1;
      pbVar4 = (byte *)((iVar10 >> 3) + param_1[3]);
      pbVar12 = pbVar4 + iVar6;
      for (; pbVar4 < pbVar12; pbVar4 = pbVar4 + iVar1) {
        if ((*pbVar4 & (byte)(0x80 >> ((byte)iVar10 & 7))) != 0) {
          return;
        }
      }
      param_1[1] = iVar10;
      param_2[1] = param_2[1] + -1;
      iVar10 = param_1[1];
    } while (0 < iVar10);
    return;
  }
  goto joined_r0x007d9b14;
}

