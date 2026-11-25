
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CullOctetMiss_BucketD4_OrRaiseB8(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x14);
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  while ((uVar5 = uVar6, (uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + 4 + uVar5);
    if (((*(short *)(*(int *)(uVar5 + 0xf08) + 0x3c) != -1) && (iVar3 = Camera_SixPlaneContainsBox_Eq0(), iVar3 == 0))
       && (iVar3 = HorizonFan_TestOctet(), iVar3 == 0)) {
      DAT_00c7b6f8 = DAT_00c7b6f8 + 1;
      piVar1 = (int *)(uVar5 + 0xd4);
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        uVar2 = *(uint *)(uVar5 + 0xd8);
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0xd8);
        *piVar1 = 0;
        *(undefined4 *)(uVar5 + 0xd8) = 0;
      }
      if ((((byte)DAT_00c7b2a4 & 0x20) == 0) || (*(short *)(*(int *)(uVar5 + 0xf08) + 0x3c) != 0)) {
        piVar1 = (int *)(DAT_00c7cad8 + uVar5);
        if (*piVar1 != 0) {
          Code_568b3185_5();
        }
        *piVar1 = (int)DAT_00c7cadc;
        piVar1[1] = DAT_00c7cadc[1];
        DAT_00c7cadc[1] = uVar5;
        DAT_00c7cadc = piVar1;
      }
      else {
        piVar1 = (int *)(DAT_00c7cb50 + uVar5);
        if (*(int *)(DAT_00c7cb50 + uVar5) != 0) {
          Code_568b3185_5();
        }
        *piVar1 = (int)DAT_00c7cb54;
        piVar1[1] = DAT_00c7cb54[1];
        DAT_00c7cb54[1] = uVar5;
        DAT_00c7cb54 = piVar1;
      }
    }
  }
  if (((byte)DAT_00c7b2a4 & 0x20) != 0) {
    if (((DAT_00c7cb58 & 1) != 0) || (uVar6 = DAT_00c7cb58, DAT_00c7cb58 == 0)) {
      uVar6 = 0;
    }
    while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
      uVar5 = *(uint *)(DAT_00c7cb50 + 4 + uVar6);
      if ((*(float *)(uVar6 + 0x78) < _DAT_00c7d278) && (_DAT_00c7b66c <= *(float *)(uVar6 + 0x78)))
      {
        HorizonFan_RaisePairFromB8();
      }
      piVar1 = (int *)(uVar6 + 0xd4);
      if (*(int *)(uVar6 + 0xd4) != 0) {
        piVar4 = (int *)RelLinkNext_OffD4(0xffffffff);
        *piVar4 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar6 + 0xd8);
        *piVar1 = 0;
        *(undefined4 *)(uVar6 + 0xd8) = 0;
      }
      TSExplicitList_Relink_ModeNot1_DAT_00c7cb54(uVar6,2,0);
      uVar6 = uVar5;
    }
  }
  return;
}

