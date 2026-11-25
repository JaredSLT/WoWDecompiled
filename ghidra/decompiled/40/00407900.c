
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: size stated next to this address */

void __fastcall SegmentCount_WriteEightQuads(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = DAT_008828e8;
  fVar1 = param_1[1] - _DAT_007ffda8;
  *DAT_008828e8 = *param_1 - _DAT_007ffdac;
  pfVar2[1] = fVar1;
  pfVar2[2] = 0.0;
  DAT_008828e8[3] = 0.5;
  DAT_008828e8[4] = 0.5;
  DAT_008828e8[5] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_1[1] - _DAT_007ffda8;
  DAT_008828e8[6] = *param_1 + _DAT_007ffdac;
  pfVar2[7] = fVar1;
  pfVar2[8] = 0.0;
  DAT_008828e8[9] = 1.0;
  DAT_008828e8[10] = 0.5;
  DAT_008828e8[0xb] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_1[1] + _DAT_007ffda8;
  DAT_008828e8[0xc] = *param_1 - _DAT_007ffdac;
  pfVar2[0xd] = fVar1;
  pfVar2[0xe] = 0.0;
  DAT_008828e8[0xf] = 0.5;
  DAT_008828e8[0x10] = 0.0;
  DAT_008828e8[0x11] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_1[1] + _DAT_007ffda8;
  DAT_008828e8[0x12] = *param_1 + _DAT_007ffdac;
  pfVar2[0x13] = fVar1;
  pfVar2[0x14] = 0.0;
  DAT_008828e8[0x15] = 1.0;
  DAT_008828e8[0x16] = 0.0;
  DAT_008828e8[0x17] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_2[1] - _DAT_007ffda8;
  DAT_008828e8[0x18] = *param_2 - _DAT_007ffdac;
  pfVar2[0x19] = fVar1;
  pfVar2[0x1a] = 0.0;
  DAT_008828e8[0x1b] = 0.0;
  DAT_008828e8[0x1c] = 0.5;
  DAT_008828e8[0x1d] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_2[1] - _DAT_007ffda8;
  DAT_008828e8[0x1e] = *param_2 + _DAT_007ffdac;
  pfVar2[0x1f] = fVar1;
  pfVar2[0x20] = 0.0;
  DAT_008828e8[0x21] = 0.5;
  DAT_008828e8[0x22] = 0.5;
  DAT_008828e8[0x23] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_2[1] + _DAT_007ffda8;
  DAT_008828e8[0x24] = *param_2 - _DAT_007ffdac;
  pfVar2[0x25] = fVar1;
  pfVar2[0x26] = 0.0;
  DAT_008828e8[0x27] = 0.0;
  DAT_008828e8[0x28] = 0.0;
  DAT_008828e8[0x29] = DAT_008828a4;
  pfVar2 = DAT_008828e8;
  fVar1 = param_2[1] + _DAT_007ffda8;
  DAT_008828e8[0x2a] = *param_2 + _DAT_007ffdac;
  pfVar2[0x2b] = fVar1;
  pfVar2[0x2c] = 0.0;
  DAT_008828e8[0x2d] = 0.5;
  DAT_008828e8[0x2e] = 0.0;
  DAT_008828e8[0x2f] = DAT_008828a4;
  return;
}

