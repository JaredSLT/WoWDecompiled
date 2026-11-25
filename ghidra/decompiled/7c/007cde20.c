
int __fastcall FT_OpenFace_AllocSlotOrDone(int param_1,uint *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_18;
  undefined4 *local_14;
  undefined1 local_10 [4];
  int local_c;
  char local_5;
  
  local_c = 0;
  local_18 = 0;
  if ((param_4 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    return 6;
  }
  *param_4 = 0;
  if (((*param_2 & 2) == 0) || (local_5 = '\x01', param_2[4] == 0)) {
    local_5 = '\0';
  }
  iVar2 = FT_Stream_NewFromArgFlags(local_10);
  if (iVar2 == 0) {
    if (((*param_2 & 8) == 0) || ((undefined4 *)param_2[5] == (undefined4 *)0x0)) {
      local_14 = (undefined4 *)(param_1 + 0x10);
      puVar1 = local_14 + *(int *)(param_1 + 0xc);
      for (; local_14 < puVar1; local_14 = local_14 + 1) {
        if ((**(byte **)*local_14 & 1) != 0) {
          uVar3 = 0;
          uVar4 = 0;
          if ((*param_2 & 0x10) != 0) {
            uVar3 = param_2[6];
            uVar4 = param_2[7];
          }
          iVar2 = Size_AllocTwoAndCall30(param_3,uVar3,uVar4,&local_c);
          if (iVar2 == 0) goto LAB_007cdf88;
          if (iVar2 != 2) goto LAB_007cdf73;
        }
      }
      Module_CallDone18AndClear();
      iVar2 = 2;
    }
    else {
      if ((**(byte **)param_2[5] & 1) == 0) {
        Module_CallDone18AndClear();
        FT_Done_Face();
        return 0x20;
      }
      uVar3 = 0;
      uVar4 = 0;
      if ((*param_2 & 0x10) != 0) {
        uVar3 = param_2[6];
        uVar4 = param_2[7];
      }
      iVar2 = Size_AllocTwoAndCall30(param_3,uVar3,uVar4,&local_c);
      if (iVar2 != 0) {
        Module_CallDone18AndClear();
        FT_Done_Face();
        return iVar2;
      }
LAB_007cdf88:
      if (local_5 != '\0') {
        *(uint *)(local_c + 8) = *(uint *)(local_c + 8) | 0x4000;
      }
      iVar2 = FT_Mem_AllocZero(&local_18);
      if (iVar2 == 0) {
        *(int *)(local_18 + 8) = local_c;
        DList_AppendAtTail();
        iVar2 = FT_AllocInit40SlotOrFree();
        if (iVar2 == 0) {
          *(undefined4 *)(local_c + 0x54) = param_3;
          iVar2 = Slot_AllocTwoAppendList();
          if (iVar2 == 0) {
            *(undefined4 *)(local_c + 0x58) = param_3;
            iVar2 = *(int *)(local_c + 0x80);
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(undefined4 *)(iVar2 + 0x14) = 0;
            *(undefined4 *)(iVar2 + 0x18) = 0;
            *(undefined4 *)(iVar2 + 4) = 0x10000;
            *(undefined4 *)(iVar2 + 0x10) = 0x10000;
            *param_4 = local_c;
            return 0;
          }
        }
      }
    }
LAB_007cdf73:
    FT_Done_Face();
  }
  return iVar2;
}

