
undefined4 * __fastcall
WORLDTEXTSTRING_Create(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    puVar1 = (undefined4 *)CDataAllocator_Alloc(0,s___AUWORLDTEXTSTRING___0086c9c8,0xfffffffe);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 6;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0xbf800000;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0x1f] = 0;
      *puVar1 = &PTR_FUN_00811314;
      *(undefined1 *)(puVar1 + 0xf) = 0;
    }
    if (param_4 == (undefined4 *)0x0) {
      puVar1[8] = *(undefined4 *)(&DAT_00ce8840 + param_1 * 0x1c);
    }
    else {
      puVar1[8] = *param_4;
    }
    puVar1[5] = *param_2;
    puVar1[6] = param_2[1];
    puVar1[7] = param_2[2];
    puVar1[2] = param_1;
    uVar2 = thunk_ServerLink_TruncTickOrTsc();
    puVar1[9] = uVar2;
    SStr_CopyCapped(puVar1 + 0xf,param_3,0x40);
    if ((param_1 == 5) && (param_5 != (undefined4 *)0x0)) {
      puVar1[0x1f] = *param_5;
    }
    return puVar1;
  }
  return (undefined4 *)0x0;
}

