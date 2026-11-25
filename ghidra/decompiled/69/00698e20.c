
void __fastcall CMapDoodad_ReposeRaiseZIfModel(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2[1];
  *(undefined4 *)(param_1 + 0x2c) = param_2[2];
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  Mat44_AddTransformedOffset(param_2);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(param_3,&local_10,1);
  iVar2 = CM2Model_RequireLoadedChildren(0,0);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x5c) = *puVar1;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x44) = *puVar1;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x50) = *puVar1;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    CMapDoodad_StoreBoundsFromM2();
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  }
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffe;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfff9 | 1;
  CMapObj_Unlink20ThenPickOrRay();
  Aabb_RaiseZAlongPlus20();
  return;
}

