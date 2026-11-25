
void __thiscall RealmInfoVec_ReadListPacket(int *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte local_5;
  
  if (param_1[2] != 0) {
    RealmInfoVec_Destroy(0);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (param_2 == 0) {
    TheByteReader(&local_5);
    uVar5 = (uint)local_5;
    if (uVar5 != param_1[2]) {
      if (uVar5 == 0) {
        RealmInfoVec_Destroy(0);
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
      }
      else {
        RealmInfoVec_SetCapacity(uVar5);
        param_1[2] = uVar5;
      }
    }
    bVar4 = 0;
    if (local_5 != 0) {
      do {
        pbVar7 = (byte *)((uint)bVar4 * 0x134 + param_1[3]);
        *pbVar7 = bVar4;
        CDataStore_ReadU32(pbVar7 + 4);
        TheByteReader(pbVar7 + 8);
        TheCStringReader(pbVar7 + 9,0x100);
        TheCStringReader(pbVar7 + 0x109,0x20);
        pbVar1 = pbVar7 + 300;
        TheFloatReader(pbVar1);
        TheByteReader(pbVar7 + 0x130);
        TheByteReader(pbVar7 + 0x131);
        TheByteReader(pbVar7 + 0x132);
        if ((uint)param_3[4] < (uint)param_3[5]) break;
        if (*(int *)pbVar1 == 0x44160000) {
          bVar3 = pbVar7[8];
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
          bVar3 = bVar3 | 0x20;
LAB_005b26b7:
          pbVar7[8] = bVar3;
        }
        else {
          if (*(int *)pbVar1 == 0x43480000) {
            bVar3 = pbVar7[8];
            pbVar1[0] = 0x6f;
            pbVar1[1] = 0x12;
            pbVar1[2] = 0x83;
            pbVar1[3] = 0x3a;
            bVar3 = bVar3 | 0x40;
            goto LAB_005b26b7;
          }
          if (*(int *)pbVar1 == 0x43c80000) {
            bVar3 = pbVar7[8];
            pbVar1[0] = 0;
            pbVar1[1] = 0;
            pbVar1[2] = 0;
            pbVar1[3] = 0x41;
            bVar3 = bVar3 | 0x80;
            goto LAB_005b26b7;
          }
        }
        iVar6 = 0;
        if (pbVar7[9] != 0) {
          do {
            switch(pbVar7[iVar6 + 9]) {
            case 0x22:
            case 0x2a:
            case 0x2f:
            case 0x3a:
            case 0x3c:
            case 0x3e:
            case 0x3f:
            case 0x5c:
            case 0x7c:
              pbVar7[iVar6 + 9] = 0x20;
            }
            iVar2 = iVar6 + 10;
            iVar6 = iVar6 + 1;
          } while (pbVar7[iVar2] != 0);
          if (0 < iVar6) {
LAB_005b26f0:
            switch(pbVar7[iVar6 + 8]) {
            case 0x20:
            case 0x22:
            case 0x2a:
            case 0x2e:
            case 0x2f:
            case 0x3a:
            case 0x3c:
            case 0x3e:
            case 0x3f:
            case 0x5c:
            case 0x7c:
              goto switchD_005b2704_caseD_20;
            default:
              break;
            }
          }
        }
switchD_005b2704_caseD_21:
        pbVar7[iVar6 + 9] = 0;
        bVar4 = bVar4 + 1;
      } while (bVar4 < local_5);
    }
    CDataStore_ReadU16_WorldPacket(param_1 + 4);
    if (((uint)param_3[4] < (uint)param_3[5]) ||
       (iVar6 = (**(code **)(*param_3 + 0x14))(), iVar6 == 0)) {
      if (param_1[2] != 0) {
        RealmInfoVec_FreeBuffer();
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
      }
      (**(code **)(*param_1 + 0x14))(4);
      return;
    }
  }
  (**(code **)(*param_1 + 0x14))(param_2);
  return;
switchD_005b2704_caseD_20:
  iVar6 = iVar6 + -1;
  if (iVar6 < 1) goto switchD_005b2704_caseD_21;
  goto LAB_005b26f0;
}

