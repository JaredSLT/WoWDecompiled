
void __fastcall MapNode_SetFlag94AndLinkBucket(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    if (((DAT_00ca7d70 & 1) != 0) || (uVar1 = DAT_00ca7d70, DAT_00ca7d70 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(DAT_00ca7d68 + 4 + uVar1)) {
      *(undefined4 *)(uVar1 + 0x94) = 1;
      if (((*(uint *)(uVar1 + 0x90) & 2) != 0) || ((*(uint *)(uVar1 + 0x90) & 0x200) != 0)) {
        Store78_LinkBucket_c7bda0_OrReturnPast31();
      }
    }
  }
  return;
}

