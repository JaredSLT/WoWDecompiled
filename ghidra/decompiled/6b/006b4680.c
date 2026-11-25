
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall TrackMax_DAT_00ca7ef0_Dot_Verts134(int param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  
  uVar3 = (uint)param_2[1];
  if (uVar3 != 0) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x134) + (uint)*param_2 * 0xc + 4);
    fVar1 = DAT_007ffd74;
    do {
      fVar2 = _DAT_00ca7ef4 * *pfVar4 + _DAT_00ca7ef0 * pfVar4[-1] + _DAT_00ca7ef8 * pfVar4[1] +
              _DAT_00ca7efc;
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      pfVar4 = pfVar4 + 3;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

