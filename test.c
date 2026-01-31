#include <stdio.h>

int main() {
    FILE *file = fopen("quran_sitemap_with_images.xml", "w");

    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Write XML header with image namespace
    fprintf(file, "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
    fprintf(file, "<urlset xmlns=\"http://www.sitemaps.org/schemas/sitemap/0.9\"\n");
    fprintf(file, "        xmlns:image=\"http://www.google.com/schemas/sitemap-image/1.1\">\n");

    // Loop through pages 1 to 604
    for (int i = 1; i <= 604; i++) {
        fprintf(file,
            "  <url>\n"
            "    <loc>https://al-tawjih.great-site.net/quran.html?page=%d</loc>\n"
            "    <lastmod>2025-04-13</lastmod>\n"
            "    <priority>0.8</priority>\n"
            "    <image:image>\n"
            "      <image:loc>https://al-tawjih.great-site.net/Assets/Quran_image/%d.jpg</image:loc>\n"
            "      <image:title>Quran Page %d</image:title>\n"
            "    </image:image>\n"
            "  </url>\n", i, i, i
        );
    }

    // Close the XML
    fprintf(file, "</urlset>\n");

    fclose(file);
    printf("Sitemap created: quran_sitemap_with_images.xml\n");

    return 0;
}
