
uint __fastcall Spell_C_IsTargetInRange(int *param_1,int *param_2,float param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  float *pfVar4;
  float *pfVar5;
  uint3 uVar6;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  puVar3 = param_4;
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  Spell_C_GetMinMaxRange(&param_4,&param_3,param_2);
  pfVar4 = (float *)(**(code **)(*param_2 + 0x14))(local_10);
  pfVar5 = (float *)(**(code **)(*param_1 + 0x14))(local_1c);
  fVar1 = (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
          (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
          (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4);
  fVar2 = (float)param_4 * (float)param_4;
  if (fVar1 < fVar2) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  param_3 = param_3 * param_3;
  uVar6 = (uint3)(byte)(fVar1 < param_3 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_3)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == param_3) << 0xe) >> 8));
  if (fVar1 >= param_3 && (fVar1 == param_3) == 0) {
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 1;
    }
    return (uint)uVar6 << 8;
  }
  return CONCAT31(uVar6,1);
}

