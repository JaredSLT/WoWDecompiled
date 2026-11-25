
void __fastcall DllHead_CallbackThenRelinkIfHit(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_68;
  
  if (DAT_00c91f54 != (code *)0x0) {
    uVar3 = param_1[2];
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*param_1 + uVar3 + 4)) {
      iVar1 = *(int *)(uVar3 + 4);
      if (((*(byte *)(iVar1 + 0x90) & 4) != 0) && (*(int *)(iVar1 + 0x8c) != DAT_00c89f20)) {
        SegmentCount_Splat3(0);
        IdentityForA();
        iVar2 = (*DAT_00c91f54)(*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4),param_2)
        ;
        if ((iVar2 != 0) && (local_68 != 0)) {
          DllHead130_RelinkByFlag((param_2 & 0x100000 | 0x80000) >> 0x13,0,iVar1);
          *(int *)(iVar1 + 0x8c) = DAT_00c89f20;
        }
      }
    }
  }
  return;
}

