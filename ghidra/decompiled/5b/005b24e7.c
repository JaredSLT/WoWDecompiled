
void __fastcall TheByteReader_ZeroFloat_0x44160000_FailCode4(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint in_EAX;
  char *pcVar6;
  undefined3 uVar9;
  uint uVar7;
  int iVar8;
  int *piVar10;
  int unaff_EBX;
  byte *pbVar11;
  byte bStack_5;
  
  bVar5 = (byte)param_1;
  *(int *)(unaff_EBX * 3) = *(int *)(unaff_EBX * 3) << (bVar5 & 0x1f);
  pcVar6 = (char *)(in_EAX & 0xffffff5b);
  piVar10 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                            CONCAT11((char)((uint)param_1 >> 8) + bVar5,bVar5)) >> 8
                                  ),bVar5 + (char)((uint)pcVar6 >> 8));
  uVar9 = (undefined3)((uint)pcVar6 >> 8);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  cVar3 = (char)pcVar6 + (char)*piVar10 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*piVar10 + (char)*param_2;
  cVar3 = cVar3 + *(char *)CONCAT31(uVar9,cVar3);
  *param_2 = *param_2 + CONCAT31(uVar9,cVar3);
  *param_2 = *param_2 +
             CONCAT31(uVar9,cVar3 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                            (char)*param_2 + (char)*piVar10 + (char)*piVar10 + (char)*piVar10);
  if (piVar10[2] != 0) {
    RealmInfoVec_Destroy(0);
    piVar10[1] = 0;
    piVar10[2] = 0;
    piVar10[3] = 0;
  }
  if (param_3 == 0) {
    TheByteReader(&bStack_5);
    uVar7 = (uint)bStack_5;
    if (uVar7 != piVar10[2]) {
      if (uVar7 == 0) {
        RealmInfoVec_Destroy(0);
        piVar10[1] = 0;
        piVar10[2] = 0;
        piVar10[3] = 0;
      }
      else {
        RealmInfoVec_SetCapacity(uVar7);
        piVar10[2] = uVar7;
      }
    }
    bVar5 = 0;
    if (bStack_5 != 0) {
      do {
        pbVar11 = (byte *)((uint)bVar5 * 0x134 + piVar10[3]);
        *pbVar11 = bVar5;
        CDataStore_ReadU32(pbVar11 + 4);
        TheByteReader(pbVar11 + 8);
        TheCStringReader(pbVar11 + 9,0x100);
        TheCStringReader(pbVar11 + 0x109,0x20);
        pbVar1 = pbVar11 + 300;
        TheFloatReader(pbVar1);
        TheByteReader(pbVar11 + 0x130);
        TheByteReader(pbVar11 + 0x131);
        TheByteReader(pbVar11 + 0x132);
        if ((uint)param_4[4] < (uint)param_4[5]) break;
        if (*(int *)pbVar1 == 0x44160000) {
          bVar4 = pbVar11[8];
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
          bVar4 = bVar4 | 0x20;
LAB_005b26b7:
          pbVar11[8] = bVar4;
        }
        else {
          if (*(int *)pbVar1 == 0x43480000) {
            bVar4 = pbVar11[8];
            pbVar1[0] = 0x6f;
            pbVar1[1] = 0x12;
            pbVar1[2] = 0x83;
            pbVar1[3] = 0x3a;
            bVar4 = bVar4 | 0x40;
            goto LAB_005b26b7;
          }
          if (*(int *)pbVar1 == 0x43c80000) {
            bVar4 = pbVar11[8];
            pbVar1[0] = 0;
            pbVar1[1] = 0;
            pbVar1[2] = 0;
            pbVar1[3] = 0x41;
            bVar4 = bVar4 | 0x80;
            goto LAB_005b26b7;
          }
        }
        iVar8 = 0;
        if (pbVar11[9] != 0) {
          do {
            switch(pbVar11[iVar8 + 9]) {
            case 0x22:
            case 0x2a:
            case 0x2f:
            case 0x3a:
            case 0x3c:
            case 0x3e:
            case 0x3f:
            case 0x5c:
            case 0x7c:
              pbVar11[iVar8 + 9] = 0x20;
            }
            iVar2 = iVar8 + 10;
            iVar8 = iVar8 + 1;
          } while (pbVar11[iVar2] != 0);
          if (0 < iVar8) {
LAB_005b26f0:
            switch(pbVar11[iVar8 + 8]) {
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
        pbVar11[iVar8 + 9] = 0;
        bVar5 = bVar5 + 1;
      } while (bVar5 < bStack_5);
    }
    CDataStore_ReadU16_WorldPacket(piVar10 + 4);
    if (((uint)param_4[4] < (uint)param_4[5]) ||
       (iVar8 = (**(code **)(*param_4 + 0x14))(), iVar8 == 0)) {
      if (piVar10[2] != 0) {
        RealmInfoVec_FreeBuffer();
        piVar10[1] = 0;
        piVar10[2] = 0;
        piVar10[3] = 0;
      }
      (**(code **)(*piVar10 + 0x14))(4);
      return;
    }
  }
  (**(code **)(*piVar10 + 0x14))(param_3);
  return;
switchD_005b2704_caseD_20:
  iVar8 = iVar8 + -1;
  if (iVar8 < 1) goto switchD_005b2704_caseD_21;
  goto LAB_005b26f0;
}

