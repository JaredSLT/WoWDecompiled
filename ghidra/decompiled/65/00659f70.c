
uint * __fastcall StormLog_FindOrAlloc(uint param_1,uint *param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    *param_2 = 0xffffffff;
    return (uint *)0x0;
  }
  uVar3 = param_1 & 3;
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_00c5a098 + uVar3 * 0x18);
  EnterCriticalSection(lpCriticalSection);
  *param_2 = uVar3;
  puVar1 = &DAT_00c5a158 + uVar3;
  puVar2 = (uint *)(&DAT_00c5a158)[uVar3];
  while (puVar2 != (uint *)0x0) {
    if (*puVar2 == param_1) {
      return puVar2;
    }
    puVar1 = puVar2 + 1;
    puVar2 = (uint *)*puVar1;
  }
  if (param_3 != 0) {
    puVar2 = VirtualAlloc((LPVOID)0x0,0x10124,0x1000,4);
    *puVar1 = (uint)puVar2;
    if (puVar2 != (uint *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[0x43] = 0xffffffff;
      puVar2[0x45] = 0;
      puVar2[0x46] = 0;
      return puVar2;
    }
    LeaveCriticalSection(lpCriticalSection);
    *param_2 = 0xffffffff;
    return (uint *)0x0;
  }
  LeaveCriticalSection(lpCriticalSection);
  *param_2 = 0xffffffff;
  return (uint *)0x0;
}

