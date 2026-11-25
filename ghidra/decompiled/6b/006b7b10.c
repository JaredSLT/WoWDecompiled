
void __fastcall MapObj_RelinkIfPointInFlag80(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[2];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*param_1 + uVar2 + 4)) {
    iVar1 = *(int *)(uVar2 + 4);
    if (((*(int *)(iVar1 + 0x8c) != DAT_00c89f20) &&
        ((((*(int *)(iVar1 + 0x180) == 0 && *(int *)(iVar1 + 0x184) == 0 &&
           ((*(ushort *)(iVar1 + 0xc) & 0x100) == 0)) && ((char)*(ushort *)(iVar1 + 0xc) < '\0')) &&
         ((*(int *)(iVar1 + 0x88) != 0 && (*param_2 <= *(float *)(iVar1 + 0x50))))))) &&
       ((*(float *)(iVar1 + 0x44) <= *param_2 &&
        (((param_2[1] <= *(float *)(iVar1 + 0x54) && (*(float *)(iVar1 + 0x48) <= param_2[1])) &&
         ((*(float *)(param_3 + 8) <= *(float *)(iVar1 + 0x58) &&
          (*(float *)(iVar1 + 0x4c) <= param_2[2])))))))) {
      DllHead130_RelinkByFlag(3,0,iVar1);
      *(int *)(iVar1 + 0x8c) = DAT_00c89f20;
    }
  }
  return;
}

