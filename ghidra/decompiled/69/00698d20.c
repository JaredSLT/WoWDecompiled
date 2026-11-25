
void __fastcall CopyXform24_Len30_RaiseAabb(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  pfVar1 = (float *)(param_1 + 0x24);
  *pfVar1 = param_2[0xc];
  *(float *)(param_1 + 0x28) = param_2[0xd];
  *(float *)(param_1 + 0x2c) = param_2[0xe];
  iVar2 = (param_1 + 0xcc) - (int)param_2;
  iVar3 = 8;
  *(float *)(param_1 + 0x30) =
       SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  do {
    *(float *)(iVar2 + (int)param_2) = *param_2;
    *(float *)(iVar2 + 4 + (int)param_2) = param_2[1];
    param_2 = param_2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(int *)(param_1 + 0x88) != 0) {
    iVar2 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar2 == 0) {
      *(float *)(param_1 + 0x5c) = *pfVar1;
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x44) = *pfVar1;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x50) = *pfVar1;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      CMapDoodad_StoreBoundsFromM2();
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
    }
  }
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffe;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfff9 | 1;
  CMapObj_Unlink20ThenPickOrRay();
  Aabb_RaiseZAlongPlus20();
  return;
}

