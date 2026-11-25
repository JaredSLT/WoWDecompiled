
int __fastcall Glyph_LoadOutline_Tag_outl(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_600;
  undefined4 local_5e0;
  undefined4 local_5d8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x88);
  if ((param_4 & 0x400) != 0) {
    param_4 = param_4 | 3;
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  if (((param_4 & 1) != 0) || (bVar2 = true, (param_4 & 2) != 0)) {
    bVar2 = false;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  (*(code *)**(undefined4 **)(iVar1 + 0xc))(param_2,param_1,0,0,T1_LoadOneCharstring_Decrypt10ea_Call5d4);
  iVar3 = T1_LoadOneCharstring_Decrypt10ea_Call5d4();
  (**(code **)(*(int *)(iVar1 + 0xc) + 4))();
  if (iVar3 == 0) {
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 1 | 4;
    if ((param_4 & 0x400) == 0) {
      *(undefined4 *)(param_1 + 0x28) = local_5d8;
      *(undefined4 *)(param_1 + 0x38) = local_5d8;
      *(undefined1 *)(*(int *)(param_1 + 0x94) + 4) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
      if (*(ushort *)(param_2 + 0xe) < 0x18) {
        *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
      }
      Outline_TransformPoints8();
      PointList_AddXY(local_90);
      if ((param_4 & 1) == 0) {
        puVar5 = *(undefined4 **)(local_600 + 4);
        local_8 = (int)*(short *)(local_600 + 2);
        if (0 < local_8) {
          do {
            uVar4 = Fixed16_MulFix();
            *puVar5 = uVar4;
            uVar4 = Fixed16_MulFix();
            puVar5[1] = uVar4;
            puVar5 = puVar5 + 2;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        PointList_WriteMinMax();
        uVar4 = Fixed16_MulFix();
        *(undefined4 *)(param_1 + 0x28) = uVar4;
        uVar4 = Fixed16_MulFix();
        *(undefined4 *)(param_1 + 0x34) = uVar4;
        uVar4 = Fixed16_MulFix();
        *(undefined4 *)(param_1 + 0x2c) = uVar4;
        uVar4 = Fixed16_MulFix();
        *(undefined4 *)(param_1 + 0x30) = uVar4;
      }
      PointList_WriteMinMax();
      if (bVar2) {
        local_20 = local_20 & 0xffffffc0;
        local_24 = local_24 & 0xffffffc0;
        local_1c = local_1c + 0x3f & 0xffffffc0;
        local_18 = local_18 + 0x3f & 0xffffffc0;
      }
      *(uint *)(param_1 + 0x18) = local_1c - local_24;
      *(uint *)(param_1 + 0x1c) = local_18 - local_20;
      *(uint *)(param_1 + 0x20) = local_24;
      *(uint *)(param_1 + 0x24) = local_18;
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x20) = local_5e0;
    *(undefined4 *)(param_1 + 0x28) = local_5d8;
    *(undefined4 *)(iVar1 + 8) = local_a4;
    *(undefined4 *)(iVar1 + 0xc) = local_a0;
    *(undefined4 *)(iVar1 + 0x10) = local_9c;
    *(undefined4 *)(iVar1 + 0x14) = local_98;
    *(undefined4 *)(iVar1 + 0x18) = local_94;
    *(undefined4 *)(iVar1 + 0x1c) = local_90;
    *(undefined1 *)(iVar1 + 4) = 1;
  }
  return iVar3;
}

