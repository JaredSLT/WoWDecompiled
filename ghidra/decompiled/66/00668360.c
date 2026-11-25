
int * __fastcall ZipFileArchive_Open(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_1c [24];
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x110,s___AUZipFileArchive___0086709c,0xfffffffe,8);
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar2 = (int *)ZipFileArchive_ClearHeaderFields();
    piVar4 = piVar2;
    if (piVar2 != (int *)0x0) goto LAB_0066839a;
  }
  piVar2 = (int *)&DAT_00c5a32c;
LAB_0066839a:
  if (*piVar2 != 0) {
    piVar3 = (int *)ZipFileArchive_NextLinkOrMasked(0xffffffff);
    *piVar3 = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = (int)DAT_00c5a32c;
  piVar2[1] = *(int *)((int)DAT_00c5a32c + 4);
  *(int **)((int)DAT_00c5a32c + 4) = piVar4;
  DAT_00c5a32c = piVar2;
  if (piVar4 != (int *)0x0) {
    iVar1 = ZipFileArchive_OpenPath(param_1);
    if (iVar1 != 0) {
      iVar1 = Crt_Step(local_1c);
      if (iVar1 != 0) {
        iVar1 = ZipFileArchive_IndexCentral(local_1c);
        if (iVar1 != 0) {
          return piVar4;
        }
      }
    }
    ZipFileArchive_CloseAndUnlink();
    SMem3_FreeLockedAlways1(piVar4,s___AUZipFileArchive___0086709c,0xfffffffe,0);
  }
  return (int *)0x0;
}

