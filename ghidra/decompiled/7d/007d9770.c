
int __fastcall
SBit_LoadSlotThenMaybeCrop(int param_1,undefined4 param_2,undefined4 param_3,byte param_4,int param_5,
            undefined4 *param_6,int param_7)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = param_5;
  local_8 = *(undefined4 *)(param_5 + 0x1c);
  iVar4 = Charmap_FindRangeSlotOrErr6(param_2,local_10,&param_5,&param_3);
  if ((iVar4 == 0) &&
     ((iVar4 = (**(code **)(param_1 + 0x1f8))(iVar5,0), iVar4 == 0 ||
      (iVar4 = (**(code **)(param_1 + 0x1f8))(iVar5,0), iVar4 == 0)))) {
    local_c = FT_Stream_GetPos();
    puVar2 = param_6;
    if ((*(byte *)(*(int *)(param_1 + 0x54) + 0xc) & 1) != 0) {
      FT_Mem_FreeAndClear();
    }
    iVar3 = param_7;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    iVar4 = SBit_DecodeImageOrCompound(local_c,param_3,param_6,0,0,iVar5,param_7);
    if (iVar4 == 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x54) + 0xc);
      *puVar1 = *puVar1 | 1;
      if ((*(byte *)(param_5 + 0x2f) & 1) != 0) {
        iVar5 = (int)*(char *)(param_5 + 0x10) - (int)*(char *)(param_5 + 0x11);
        *(byte *)(iVar3 + 5) = -(*(byte *)(iVar3 + 1) >> 1);
        iVar6 = iVar5 * 0xc;
        *(char *)(iVar3 + 6) =
             ((char)(iVar5 / 10) + (char)(iVar5 >> 0x1f)) -
             (char)((longlong)iVar5 * 0x66666667 >> 0x3f);
        *(char *)(iVar3 + 7) =
             ((char)(iVar6 / 10) + (char)(iVar6 >> 0x1f)) -
             (char)((longlong)iVar6 * 0x66666667 >> 0x3f);
      }
      if ((param_4 & 0x40) != 0) {
        Bitmap_CropBlankMargins();
      }
    }
  }
  return iVar4;
}

