
SIZE_T ClientServices_PhysicalMemory(void)

{
  _MEMORYSTATUS local_24;
  
  GlobalMemoryStatus(&local_24);
  return local_24.dwTotalPhys;
}

