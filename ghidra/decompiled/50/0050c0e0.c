
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall CameraClip_Construct(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float10 fVar5;
  
  CameraClip_InitBase(*(undefined4 *)(DAT_00be1078 + 0x24),*(undefined4 *)(DAT_00be0cc0 + 0x24),
               DAT_008089b4);
  param_1[0x12] = 0;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  param_1[0x13] = uVar1;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1d] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  iVar2 = *(int *)(DAT_00be0e68 + 0x28);
  param_1[0x2b] = iVar2;
  fVar4 = (float10)SStr_ParseFloat10((&PTR_DAT_0084f488)[iVar2 * 3]);
  param_1[0x3b] = (float)fVar4;
  param_1[0x3c] = 0;
  fVar5 = (float10)SStr_ParseFloat10((&PTR_DAT_0084f48c)[param_1[0x2b] * 3]);
  fVar4 = (float10)_DAT_007ffaac;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x3d] = (float)(fVar5 * fVar4);
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x78] = param_1[0x3d];
  param_1[0x65] = 0;
  param_1[0x66] = param_1[0x3b];
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 1;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  puVar3 = param_1 + 0x97;
  *puVar3 = puVar3;
  param_1[0x96] = 0;
  param_1[0x98] = (uint)puVar3 | 1;
  *param_1 = &PTR_FUN_00808a9c;
  puVar3 = param_1 + 0x2c;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x4b;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x51;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x57;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  CameraClip_CopyViewCvars();
  Camera_SyncTargetOrClearShakes(0);
  CameraClip_LoadDistancePitch();
  CONSOLECOMMAND_InsertNameUnder64(0,0);
  param_1[0x24] = param_1[0x24] | 0x50;
  return param_1;
}

