
/* re-world.md: named at this address */

void __fastcall Network_StartWorkerThreads(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_24 [32];
  
  uVar4 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
    do {
      puVar2[-1] = uVar4;
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[-3] = param_1;
      SStr_PrintfVaStack(local_24,0x20,s_Net_Thread__d_0085f288,uVar4);
      SThread_CreateStoreHandle(puVar2 + -2,local_24);
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 0xc;
    } while ((int)uVar4 < *(int *)(param_1 + 0xc));
    if (0x1f < uVar4) goto LAB_005bd99d;
  }
  puVar2 = (undefined4 *)(uVar4 * 0x30 + 0x1c + param_1);
  iVar3 = 0x20 - uVar4;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 2) = 1;
    puVar2[-3] = param_1;
    puVar2 = puVar2 + 0xc;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
LAB_005bd99d:
  SStr_PrintfVaStack(local_24,0x20,s_Network_0085f280);
  *(undefined1 *)(param_1 + 0x65d) = 0;
  SThread_CreateStoreHandle(param_1,local_24);
  cVar1 = *(char *)(param_1 + 0x65d);
  while (cVar1 == '\0') {
    Import_Sleep();
    cVar1 = *(char *)(param_1 + 0x65d);
  }
  return;
}

