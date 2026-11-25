
undefined4 __fastcall ConsoleClient_SetTtfFont(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined4 local_108;
  undefined2 local_104;
  undefined1 local_102;
  undefined4 local_101 [63];
  
  local_108 = DAT_00864ad0;
  local_104 = DAT_00864ad4;
  local_102 = DAT_00864ad6;
  puVar2 = local_101;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  SStr_AppendCapped(&local_108,param_2,0x104);
  SStr_AppendCapped(&local_108,&DAT_00864ac8,0x104);
  fVar3 = (float10)scaleY(DAT_0086455c);
  iVar1 = HTEXTFONT_find_or_insert((float)fVar3);
  if (iVar1 != 0) {
    if (DAT_00c4ec34 != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    DAT_00c4ec34 = iVar1;
    SStr_CopyCapped(&DAT_00c4e848,&local_108,0x7fffffff);
  }
  ConsoleClient_RebuildEvenLineChain();
  return 1;
}

