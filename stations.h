// Список по алфавиту: цифры, латиница, кириллица; без учёта регистра.
// Встроенные потоки используют проверенные HTTP-адреса; аудиобуферы не изменены.
// В NVS станции сохраняются по URL, порядок списка не влияет на избранное.
#pragma once
struct RadioStation {
    const char* name;
    const char* url;
};
const RadioStation BUILTIN_STATIONS[] = {
    {"25 Регион", "http://aska.ru-hoster.com:8024/25Region_live"},
    {"Business FM", "http://bfm.hostingradio.ru:8004/bfm32.aacp"},
    {"Comedy Radio", "http://gpm.hostingradio.ru/gpm-comedyradio495.aacp"},
    {"Play FM", "http://radio.play-fm.ru:8001/playfm"},
    {"ROCK FM", "http://nashe1.hostingradio.ru/rock32.aacp"},
    {"Авторадио", "http://gpm.hostingradio.ru/gpm-avtoradio495.aacp"},
    {"ВАРНА РАДИО", "http://air.varnaradio.ru:8000/region"},
    {"Вести FM", "http://icecast-vgtrk.cdnvideo.ru/vestifm_mp3_192kbps"},
    {"Восток FM", "http://microit.n340.com:8000/VgMv0WV17ZVx1uuo_18_vostok_64_reg_1"},
    {"Дорожное Радио", "http://dorognoe.hostingradio.ru/dorognoe32.aacp"},
    {"Европа Плюс", "http://epdop.hostingradio.ru:8033/europaplus32.aacp"},
    {"Жара FM", "http://zharafm.hostingradio.ru/zharafm32.aacp"},
    {"Железо ФМ", "http://online.fefm.ru:8000/fefm"},
    {"Импульс FM", "http://impulsfm.ru/impuls"},
    {"Казак FM", "http://radio.kazak.fm/kazak32.aacp"},
    {"Калина Красная", "http://stream.kalina.fm/kalina32.aacp"},
    {"Красная Армия", "http://live.rzs.ru/ka.128.mp3"},
    {"МАКСИМУМ", "http://maximum.hostingradio.ru/maximum32.aacp"},
    {"Мария FM", "http://online.mariafm.ru:8000/MariaFM"},
    {"Маруся FM", "http://cdn.radio-holding.ru/marusya_default"},
    {"Маяк", "http://icecast-vgtrk.cdnvideo.ru/mayakfm_mp3_128kbps"},
    {"Модель для сборки", "http://mds-station.com:8000/mds"},
    {"Москва FM", "http://icecast-vgtrk.cdnvideo.ru/moscowfm128"},
    {"Народное Радио", "http://rodniki.hostingradio.ru/rodniki32.aacp"},
    {"НАШЕ Радио", "http://nashe1.hostingradio.ru/nashe32.aacp"},
    {"Новое Радио", "http://stream.newradio.ru/novoe32.aacp"},
    {"Первое Сетевое", "http://streamer.radiovseti.ru:8000/192"},
    {"Песни от всей души", "http://hls.radiopovd.ru/povd/playlist.m3u8"},
    {"Пульс-Радио", "http://puls-online.ru:8000/pulson_192"},
    {"Радио ENERGY", "http://gpm.hostingradio.ru/gpm-energyfm495.aacp"},
    {"Радио JAZZ", "http://nashe1.hostingradio.ru/jazz32.aacp"},
    {"Радио Record", "http://radiorecord.hostingradio.ru/rr_main32.aacp"},
    {"Радио Адам", "http://radioadam.hostingradio.ru/radioadam32.aacp"},
    {"Радио Дача", "http://microit2.n340.ru:8000/VgMv0WV17ZVx1uuo_14_dacha_64"},
    {"Радио Звезда", "http://zvezda-radio0.mediacdn.ru/radio/zvezda/Zvezda_REG_0"},
    {"Радио КП", "http://kpradio.hostingradio.ru:8000/radiokp32.aacp"},
    {"Радио Культура", "http://icecast-vgtrk.cdnvideo.ru/kulturafm_mp3_192kbps"},
    {"Радио Мария", "http://hls-01-radiomaria.hostingradio.ru/radiomaria/playlist.m3u8"},
    {"Радио Мир", "http://icecast-mirtv.cdnvideo.ru/radio_mir_256"},
    {"Радио Москвы", "http://icecast-vgtrk.cdnvideo.ru/moscowtalk128"},
    {"Радио Прибой", "http://online.priboyfm.ru/"},
    {"Радио Рандеву", "http://stream.randevuradio.ru/randevu"},
    {"Радио РБК", "http://rbcreg.hostingradio.ru/rbc32.aacp"},
    {"Радио Республика", "http://radio.gtrklnr.ru:8000/republic.fm"},
    {"Радио Родных Дорог", "http://stream1.radiord.ru:8000/s0_64"},
    {"Радио России", "http://icecast-vgtrk.cdnvideo.ru/rrzonam_mp3_192kbps"},
    {"Радио Русь", "http://radio-holding.ru/rus"},
    {"Радио Хит", "http://hit.trkeurasia.ru/hit128"},
    {"Радио-Ноябрьск", "http://radionoyabrsk.ru:8000/"},
    {"Ретро FM", "http://retro.hostingradio.ru:8043/retro32.aacp"},
    {"Родина FM", "http://cast.modnoeradio.ru/live"},
    {"Русская Волна", "http://irp.volna.top/ruwave.aacp"},
    {"Русский Хит", "http://microit.n340.com:8000/VgMv0WV17ZVx1uuo_19_ruhit_64_reg_1"},
    {"Русское Радио", "http://rusradio.hostingradio.ru/rusradio32.aacp"},
    {"Серебряный Дождь", "http://silverrain.hostingradio.ru/silver32.aacp"},
    {"Сигма", "http://radio.sigma-ktv.ru:8000/sigma"},
    {"Соловьев Live", "http://solovievfm.hostingradio.ru/solovievfm128.aacp"},
    {"Спутник FM", "http://radio.mediacdn.ru/sputnik_fm.mp3"},
    {"Такси FM", "http://microit.n340.com:8000/VgMv0WV17ZVx1uuo_13_taxi_64"},
    {"Топ Радио", "http://streamer.radiovseti.ru:8000/tr_hi"},
    {"Умное Радио", "http://radio.sarov.info/radio/8010/clever-radio/"},
    {"Хит FM", "http://hitfm.hostingradio.ru/hitfm96.aacp"},
    {"Юмор FM", "http://gpm.hostingradio.ru/gpm-humorfm495.aacp"},
};
constexpr int BUILTIN_STATIONS_COUNT = sizeof(BUILTIN_STATIONS) / sizeof(BUILTIN_STATIONS[0]);
constexpr int FAV_0 = 7; // Вести FM
constexpr int FAV_1 = 20; // Маяк
constexpr int FAV_2 = 21; // Модель для сборки
constexpr int FAV_3 = 56; // Соловьев Live
const RadioStation FAVORITES[] = {
    BUILTIN_STATIONS[FAV_0], BUILTIN_STATIONS[FAV_1],
    BUILTIN_STATIONS[FAV_2], BUILTIN_STATIONS[FAV_3],
};
constexpr int FAVORITES_COUNT = 20;
// Версия формата хранения, не версия списка. Не повышать при добавлении станций.
constexpr int STATION_STORAGE_VERSION = 2;

constexpr int MAX_STATIONS = 150;
static RadioStation ALL_STATIONS[MAX_STATIONS];
static int ALL_STATIONS_COUNT = BUILTIN_STATIONS_COUNT;

// Только прежние адреса встроенных станций. Пользовательские URL не переписываем.
struct StationHttpMigration { const char* oldUrl; int builtinIndex; };
static const StationHttpMigration STATION_HTTP_MIGRATIONS[] = {
    {"https://aska.ru-hoster.com:8024/25Region_live", 0},
    {"https://bfm.hostingradio.ru:8004/bfm32.aacp", 1},
    {"https://gpm.hostingradio.ru/gpm-comedyradio495.aacp", 2},
    {"https://radio.play-fm.ru:8001/playfm", 3},
    {"https://nashe1.hostingradio.ru/rock32.aacp", 4},
    {"https://gpm.hostingradio.ru/gpm-avtoradio495.aacp", 5},
    {"https://air.varnaradio.ru:8443/region", 6},
    {"https://icecast-vgtrk.cdnvideo.ru/vestifm_mp3_192kbps", 7},
    {"https://microit.n340.com:8443/VgMv0WV17ZVx1uuo_18_vostok_64_reg_1", 8},
    {"https://dorognoe.hostingradio.ru/dorognoe32.aacp", 9},
    {"https://epdop.hostingradio.ru:8033/europaplus32.aacp", 10},
    {"https://zharafm.hostingradio.ru/zharafm32.aacp", 11},
    {"https://online.fefm.ru:8443/fefm", 12},
    {"https://impulsfm.ru/impuls", 13},
    {"https://radio.kazak.fm/kazak32.aacp", 14},
    {"https://stream.kalina.fm/kalina32.aacp", 15},
    {"https://live.rzs.ru/ka.128.mp3", 16},
    {"https://maximum.hostingradio.ru/maximum32.aacp", 17},
    {"https://online.mariafm.ru:8443/MariaFM", 18},
    {"https://cdn.radio-holding.ru/marusya_default", 19},
    {"https://icecast-vgtrk.cdnvideo.ru/mayakfm_mp3_128kbps", 20},
    {"https://icecast-vgtrk.cdnvideo.ru/moscowfm128", 22},
    {"https://rodniki.hostingradio.ru/rodniki32.aacp", 23},
    {"https://nashe1.hostingradio.ru/nashe32.aacp", 24},
    {"https://stream.newradio.ru/novoe32.aacp", 25},
    {"https://streamer.radiovseti.ru:8443/192", 26},
    {"https://hls.radiopovd.ru/povd/playlist.m3u8", 27},
    {"https://puls-online.ru:8443/pulson_192", 28},
    {"https://gpm.hostingradio.ru/gpm-energyfm495.aacp", 29},
    {"https://nashe1.hostingradio.ru/jazz32.aacp", 30},
    {"https://radiorecord.hostingradio.ru/rr_main32.aacp", 31},
    {"https://radioadam.hostingradio.ru/radioadam32.aacp", 32},
    {"https://microit2.n340.ru:8443/VgMv0WV17ZVx1uuo_14_dacha_64", 33},
    {"https://zvezda-radio0.mediacdn.ru/radio/zvezda/Zvezda_REG_0", 34},
    {"https://kpradio.hostingradio.ru:8000/radiokp32.aacp", 35},
    {"https://icecast-vgtrk.cdnvideo.ru/kulturafm_mp3_192kbps", 36},
    {"https://hls-01-radiomaria.hostingradio.ru/radiomaria/playlist.m3u8", 37},
    {"https://icecast-mirtv.cdnvideo.ru/radio_mir_256", 38},
    {"https://icecast-vgtrk.cdnvideo.ru/moscowtalk128", 39},
    {"https://online.priboyfm.ru/", 40},
    {"https://stream.randevuradio.ru/randevu", 41},
    {"https://rbcreg.hostingradio.ru/rbc32.aacp", 42},
    {"https://stream1.radiord.ru:8000/s0_64", 44},
    {"https://icecast-vgtrk.cdnvideo.ru/rrzonam_mp3_192kbps", 45},
    {"https://radio-holding.ru/rus", 46},
    {"https://hit.trkeurasia.ru/hit128", 47},
    {"https://radionoyabrsk.ru:8443/", 48},
    {"https://retro.hostingradio.ru:8043/retro32.aacp", 49},
    {"https://cast.modnoeradio.ru/live", 50},
    {"https://irp.volna.top/ruwave.aacp", 51},
    {"https://microit.n340.com:8443/VgMv0WV17ZVx1uuo_19_ruhit_64_reg_1", 52},
    {"https://rusradio.hostingradio.ru/rusradio32.aacp", 53},
    {"https://silverrain.hostingradio.ru/silver32.aacp", 54},
    {"https://radio.sigma-ktv.ru:8443/sigma", 55},
    {"https://solovievfm.hostingradio.ru/solovievfm128.aacp", 56},
    {"https://radio.mediacdn.ru/sputnik_fm.mp3", 57},
    {"https://microit.n340.com:8443/VgMv0WV17ZVx1uuo_13_taxi_64", 58},
    {"https://streamer.radiovseti.ru:8443/tr_hi", 59},
    {"https://radio.sarov.info/radio/8010/clever-radio/", 60},
    {"https://hitfm.hostingradio.ru/hitfm96.aacp", 61},
    {"https://gpm.hostingradio.ru/gpm-humorfm495.aacp", 62},
    {"https://mds-station.com:8443/mds", 21},
    {"https://radio.gtrklnr.ru:8000/republic.fm", 43},
};
static String stationPlaybackUrl(const String& url) {
    for (const auto& migration : STATION_HTTP_MIGRATIONS) {
        if (url == migration.oldUrl) return String(BUILTIN_STATIONS[migration.builtinIndex].url);
    }
    return url;
}
