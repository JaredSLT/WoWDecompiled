
int __fastcall FT_LoadGlyphIndexOrRender(int param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_8;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar2 = *(int *)(param_1 + 0x54), iVar2 == 0)) {
    return 0x23;
  }
  if (*(uint *)(param_1 + 0x10) <= param_2) {
    return 6;
  }
  Slot_FreeBit0AndZeroFields();
  puVar3 = *(undefined4 **)(param_1 + 0x60);
  if ((param_3 & 0x400) != 0) {
    param_3 = param_3 & 0xfffffffb | 0x803;
  }
  if ((((*(int **)(puVar3[1] + 0x5c) == (int *)0x0) || ((param_3 & 3) != 0)) ||
      ((uVar4 = *(uint *)*puVar3, (uVar4 & 0x100) == 0 || ((uVar4 & 0x200) != 0)))) ||
     (((uVar4 & 0x400) != 0 && ((param_3 & 0x20) == 0)))) {
    local_8 = (**(code **)(puVar3[5] + 0x50))(param_2,param_3);
  }
  else {
    local_8 = (**(code **)(*(int *)(**(int **)(puVar3[1] + 0x5c) + 0x14) + 4))
                        (*(undefined4 *)(param_1 + 0x58),param_2,param_3);
  }
  if (local_8 == 0) {
    if ((param_3 & 0x10) == 0) {
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x28);
      *(undefined4 *)(iVar2 + 0x44) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 0x34);
    }
    if ((param_3 & 0x2000) == 0) {
      uVar1 = *(undefined2 *)(param_1 + 0x44);
      uVar6 = FT_MulDivRoundSat(uVar1);
      *(undefined4 *)(iVar2 + 0x38) = uVar6;
      uVar6 = FT_MulDivRoundSat(uVar1);
      *(undefined4 *)(iVar2 + 0x3c) = uVar6;
    }
    if (((param_3 & 0x800) == 0) && (iVar5 = *(int *)(param_1 + 0x80), *(int *)(iVar5 + 0x1c) != 0))
    {
      iVar7 = Renderer_FindIfFormatDiffers();
      if (iVar7 != 0) {
        local_8 = (**(code **)(*(int *)(iVar7 + 0x14) + 0x2c))(iVar5 + 4,iVar5 + 0x14);
      }
      FT_Vector_Transform();
      if (local_8 != 0) {
        return local_8;
      }
    }
    if (((*(int *)(iVar2 + 0x48) != 0x62697473) && (*(int *)(iVar2 + 0x48) != 0x636f6d70)) &&
       ((param_3 & 4) != 0)) {
      local_8 = Renderer_RenderOrErr6IfNull();
    }
  }
  return local_8;
}

