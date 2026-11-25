
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall Player_C_UseNearStoredPoint(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined1 local_10 [12];
  
  uVar2 = Player_C_CanUseObject(param_2,param_3);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_0080b0a0;
  }
  uVar3 = GameObject_FindTypeDataIndex();
  iVar4 = GameObject_C_TemplateDword(uVar3);
  if (iVar4 != 0) {
    pfVar7 = (float *)(param_1 + (iVar4 * 3 + 6) * 4);
    do {
      uVar3 = 0x90;
      iVar4 = iVar4 + -1;
      uVar8 = TheActivePlayerGetter(0x90);
      piVar5 = (int *)TheTypedLookup(uVar8,uVar3);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x14))(local_10);
      fVar1 = pfVar6[2] - pfVar7[-3];
      fVar1 = (pfVar6[1] - pfVar7[-4]) * (pfVar6[1] - pfVar7[-4]) +
              (*pfVar6 - pfVar7[-5]) * (*pfVar6 - pfVar7[-5]) + fVar1 * fVar1;
      if (fVar1 < _DAT_00c4d808) {
        return CONCAT31((int3)(CONCAT22((short)((uint)pfVar6 >> 0x10),
                                        (ushort)(fVar1 < _DAT_00c4d808) << 8 |
                                        (ushort)(NAN(fVar1) || NAN(_DAT_00c4d808)) << 10 |
                                        (ushort)(fVar1 == _DAT_00c4d808) << 0xe) >> 8),1);
      }
      pfVar7 = pfVar7 + -3;
    } while (iVar4 != 0);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xe1;
  }
  return (uint)param_2 & 0xffffff00;
}

