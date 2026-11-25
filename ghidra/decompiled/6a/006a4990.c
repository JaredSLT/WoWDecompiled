
ushort __thiscall PointInsidePlanes15cIf1d4(int param_1,float *param_2)

{
  float fVar1;
  undefined2 in_AX;
  undefined1 uVar2;
  float *pfVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar2 = (undefined1)((ushort)in_AX >> 8);
  uVar5 = CONCAT11(uVar2,*(char *)(param_1 + 0x1d4));
  if (*(char *)(param_1 + 0x1d4) == '\0') {
LAB_006a499f:
    return uVar5 & 0xff00;
  }
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x194) != 0) {
    pfVar3 = *(float **)(param_1 + 0x15c);
    do {
      fVar1 = *param_2 * *pfVar3 + pfVar3[2] * param_2[2] + pfVar3[1] * param_2[1] + pfVar3[3];
      uVar5 = (ushort)(fVar1 < DAT_007ffd74) << 8 | (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10
              | (ushort)(fVar1 == DAT_007ffd74) << 0xe;
      uVar2 = (undefined1)(uVar5 >> 8);
      if (fVar1 >= DAT_007ffd74 && (fVar1 == DAT_007ffd74) == 0) goto LAB_006a499f;
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 4;
    } while (uVar4 < *(uint *)(param_1 + 0x194));
  }
  return CONCAT11(uVar2,1);
}

