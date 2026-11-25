
int __fastcall Texture_LoadTgaOrBlp(char *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *local_8;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == 0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar2 = Path_CopyStemReturn0IfTga(&local_8);
  puVar3 = (undefined4 *)HTEXTURE_PackAnisoFlagBits(param_3);
  uVar1 = *puVar3;
  iVar4 = Texture_FindByName(uVar1);
  if (iVar4 == 0) {
    param_3 = 0;
    do {
      SStr_CopyCapped(local_8,(&PTR_DAT_00835248)[uVar2],0x7fffffff);
      if (uVar2 == 0) {
        iVar4 = Texture_LoadTga(uVar1,param_2);
LAB_00449e42:
        if (iVar4 != 0) {
          *local_8 = 0;
          Texture_InsertByName(uVar1);
          return iVar4;
        }
      }
      else if (uVar2 == 1) {
        iVar4 = Texture_LoadBlpFile(uVar1,param_2);
        goto LAB_00449e42;
      }
      uVar2 = uVar2 + 1 & 0x80000001;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      param_3 = param_3 + 1;
    } while (param_3 < 2);
    VfuncC_LogLoadErrClearSErr(param_1);
    iVar4 = Texture_GetOrCreateSolid();
  }
  return iVar4;
}

