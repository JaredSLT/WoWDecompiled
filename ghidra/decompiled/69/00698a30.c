
void __fastcall CMapObj_FillSphereThenSlot140(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_8;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = param_2;
  MapObj_StoreSphereFrom1a0If1d4(param_1 + 0x5c);
  Vec3_TransformMat4Copy(param_1 + 0x94);
  CopySixDwordsFrom1a0If1d4(&local_2c);
  Aabb6_DupPoint30ThenAccum20(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x198);
  uVar3 = *(uint *)(param_2 + 0x180);
  if ((*(uint *)(param_1 + 0x140) < uVar3) && (*(uint *)(param_1 + 0x13c) < uVar3)) {
    iVar1 = *(int *)(param_1 + 0x148);
    if (iVar1 == 0) {
      iVar1 = Code_558bec8b_16(uVar3);
    }
    uVar2 = AlignUpModulo_AfterPow2_40(uVar3,iVar1);
    CMapLight_PtrRealloc(uVar2);
  }
  *(uint *)(param_1 + 0x140) = uVar3;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x140) != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x144) + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x140));
  }
  CMapObj_LinkSlotSpheresBy168();
  return;
}

