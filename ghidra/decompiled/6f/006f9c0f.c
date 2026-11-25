
void AssertLine17_BuildWoW_ENGINE_SOURCE(void)

{
  char *pcVar1;
  code *pcVar2;
  int extraout_ECX;
  char cVar3;
  undefined2 uVar4;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined2 in_CS;
  char in_CF;
  char in_OF;
  undefined8 uVar5;
  
  pcVar2 = (code *)swi(4);
  if (in_OF == '\x01') {
    (*pcVar2)();
  }
  uVar5 = func_0x9aef006f(in_CS);
  *(char *)(unaff_EBX + -0x64ceff91) = *(char *)(unaff_EBX + -0x64ceff91) + (char)unaff_EBX + in_CF;
  uVar4 = (undefined2)((ulonglong)uVar5 >> 0x20);
  out(*unaff_ESI,uVar4);
  pcVar1 = (char *)((int)((ulonglong)uVar5 >> 0x20) + -0x65);
  cVar3 = (char)((ulonglong)uVar5 >> 0x20);
  *pcVar1 = *pcVar1 + cVar3;
  out(unaff_ESI[1],uVar4);
  pcVar1 = (char *)((int)uVar5 + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + cVar3;
  luaM_realloc_(*(int *)(*(int *)(extraout_ECX + 0x10) + 0xc) << 2,0,
               s_E__build_buildWoW_ENGINE_SOURCE__00871a48,0x17);
  return;
}

