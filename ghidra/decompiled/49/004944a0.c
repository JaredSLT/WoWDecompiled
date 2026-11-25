
uint __fastcall Player_C_CanInspectUnit(int *param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar6,uVar7);
  piVar3 = piVar2;
  if (((piVar2 != (int *)0x0) && (param_1 != (int *)0x0)) &&
     (piVar3 = (int *)param_1[2], ((uint)piVar3[2] >> 4 & 1) != 0)) {
    if (piVar2 != param_1) {
      piVar3 = (int *)Unit_C_PlayersShareFaction(param_1);
      if ((char)piVar3 == '\0') goto LAB_00494540;
    }
    pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
    fVar1 = (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
            (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) +
            (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]);
    piVar3 = (int *)CONCAT22((short)((uint)pfVar5 >> 0x10),
                             (ushort)(fVar1 < DAT_00b4d918) << 8 |
                             (ushort)(NAN(fVar1) || NAN(DAT_00b4d918)) << 10 |
                             (ushort)(fVar1 == DAT_00b4d918) << 0xe);
    if (fVar1 < DAT_00b4d918 || (fVar1 == DAT_00b4d918) != 0) {
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
LAB_00494540:
  return (uint)piVar3 & 0xffffff00;
}

