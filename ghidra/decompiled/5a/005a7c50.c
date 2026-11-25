
undefined4 Blp_CopyMipWhenIndexAccepted(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar1 = Blp_MipDwordIfIndexAccepted(param_2);
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0xc))(param_3,3,s_Tried_to_copy_MIP__u_from_source_0085ca00,param_2);
    }
    return 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = (uint)*(byte *)(param_1 + 0xd);
  uVar2 = Blp_MipDwordIfIndexAccepted(param_2);
  uVar3 = Blp_CopyDwordsIntoMipIfPow2(uVar2,uVar5,uVar3,uVar4,param_2,param_3);
  return uVar3;
}

