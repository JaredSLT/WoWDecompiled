
/* Library Function - Single Match
    _rand
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
   re-sim.md: named as code in this sentence */

int __cdecl _rand(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Crt_GetOrAllocPerThreadData();
  uVar2 = *(int *)(iVar1 + 0x14) * 0x343fd + 0x269ec3;
  *(uint *)(iVar1 + 0x14) = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}

