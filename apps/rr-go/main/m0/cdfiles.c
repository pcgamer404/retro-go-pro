struct cdfile { unsigned int lba, size; const char *path; };
const struct cdfile CDFILES[] = { {0, 0, 0} };
const int NCDFILES = 0;
const char *CD_META = "/sd/roms/rr/data.iso";
const unsigned int CD_META_SECTORS = 1559;

struct cdtrack { unsigned int start, length, skip; const char *file; };
const struct cdtrack CDTRACKS[] = { {0, 0, 0, 0} };
const int NCDTRACKS = 0;
