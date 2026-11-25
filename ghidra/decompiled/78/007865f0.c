
undefined4 * __fastcall CSimpleMessageFrame_NewFontProxy(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = &PTR_FUN_0081ccfc;
  iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = CSimpleFontString_Construct(0,2,1);
  }
  param_1[3] = iVar1;
  *(uint *)(iVar1 + 0x124) = *(uint *)(iVar1 + 0x124) & 0xffffbfff;
  uVar2 = *(uint *)(iVar1 + 0x120) | 0x4000;
  if ((uVar2 != *(uint *)(iVar1 + 0x120)) &&
     (*(uint *)(iVar1 + 0x120) = uVar2, *(int *)(iVar1 + 0xf8) != 0)) {
    CSimpleFontString_RebuildTextBlock();
  }
  return param_1;
}

