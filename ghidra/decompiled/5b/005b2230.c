
void __thiscall RealmInfo_ParseCountAndEntries(int param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte local_5;
  
  if ((param_2 == (int *)0x0) || (param_2[5] == -1)) {
    RealmInfoVec_ReadListPacket(4,0);
    return;
  }
  piVar2 = *(int **)(param_1 + 0x1f0);
  if (piVar2[2] != 0) {
    RealmInfoVec_Destroy(0);
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  TheByteReader(&local_5);
  RealmInfoVec_Resize(local_5);
  bVar6 = 0;
  if (local_5 != 0) {
    do {
      pbVar8 = (byte *)((uint)bVar6 * 0x134 + piVar2[3]);
      *pbVar8 = bVar6;
      CDataStore_ReadU32(pbVar8 + 4);
      TheByteReader(pbVar8 + 8);
      TheCStringReader(pbVar8 + 9,0x100);
      TheCStringReader(pbVar8 + 0x109,0x20);
      pbVar1 = pbVar8 + 300;
      TheFloatReader(pbVar1);
      TheByteReader(pbVar8 + 0x130);
      TheByteReader(pbVar8 + 0x131);
      TheByteReader(pbVar8 + 0x132);
      if ((uint)param_2[4] < (uint)param_2[5]) break;
      if (*(int *)pbVar1 == 0x44160000) {
        bVar4 = pbVar8[8];
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        bVar4 = bVar4 | 0x20;
LAB_005b236a:
        pbVar8[8] = bVar4;
      }
      else {
        if (*(int *)pbVar1 == 0x43480000) {
          bVar4 = pbVar8[8];
          pbVar1[0] = 0x6f;
          pbVar1[1] = 0x12;
          pbVar1[2] = 0x83;
          pbVar1[3] = 0x3a;
          bVar4 = bVar4 | 0x40;
          goto LAB_005b236a;
        }
        if (*(int *)pbVar1 == 0x43c80000) {
          bVar4 = pbVar8[8];
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0x41;
          bVar4 = bVar4 | 0x80;
          goto LAB_005b236a;
        }
      }
      iVar7 = 0;
      if (pbVar8[9] != 0) {
        do {
          switch(pbVar8[iVar7 + 9]) {
          case 0x22:
          case 0x2a:
          case 0x2f:
          case 0x3a:
          case 0x3c:
          case 0x3e:
          case 0x3f:
          case 0x5c:
          case 0x7c:
            pbVar8[iVar7 + 9] = 0x20;
          }
          iVar3 = iVar7 + 10;
          iVar7 = iVar7 + 1;
        } while (pbVar8[iVar3] != 0);
        while ((0 < iVar7 && (cVar5 = Login_DownloadNameCharKept((int)(char)pbVar8[iVar7 + 8],1), cVar5 == '\0')))
        {
          iVar7 = iVar7 + -1;
        }
      }
      pbVar8[iVar7 + 9] = 0;
      bVar6 = bVar6 + 1;
    } while (bVar6 < local_5);
  }
  CDataStore_ReadU16_WorldPacket(piVar2 + 4);
  if (((uint)param_2[5] <= (uint)param_2[4]) &&
     (iVar7 = (**(code **)(*param_2 + 0x14))(), iVar7 != 0)) {
    (**(code **)(*piVar2 + 0x14))(0);
    return;
  }
  RealmInfoVec_Resize(0);
  (**(code **)(*piVar2 + 0x14))(4);
  return;
}

